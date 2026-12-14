<?php

// Parent Class
class StackBase {

    protected $stack;
    protected $size;
    protected $top;

    public function __construct($size) {
        $this->size = $size;
        $this->stack = array();
        $this->top = -1;
    }

    // Check if Stack is Empty
    public function isEmpty() {
        return $this->top == -1;
    }

    // Check if Stack is Full
    public function isFull() {
        return $this->top == $this->size - 1;
    }
}


// Child Class
class Stack extends StackBase {

    // Push Element
    public function push($value) {

        if ($this->isFull()) {
            echo "Stack is Full! Cannot Push $value.<br>";
            return;
        }

        $this->top++;
        $this->stack[$this->top] = $value;

        echo "$value pushed successfully.<br>";
    }

    // Pop Element
    public function pop() {

        if ($this->isEmpty()) {
            echo "Stack is Empty! Cannot Pop.<br>";
            return;
        }

        $value = $this->stack[$this->top];
        unset($this->stack[$this->top]);
        $this->top--;

        echo "$value popped successfully.<br>";
    }

    // Display Top Element
    public function top() {

        if ($this->isEmpty()) {
            echo "Stack is Empty.<br>";
            return;
        }

        echo "Top Element: " . $this->stack[$this->top] . "<br>";
    }

    // Polymorphism: Overriding Parent Method
    public function isEmpty() {

        return parent::isEmpty();
    }

    // Display Stack
    public function display() {

        if ($this->isEmpty()) {
            echo "Stack is Empty.<br>";
            return;
        }

        echo "Stack Elements: ";

        for ($i = $this->top; $i >= 0; $i--) {
            echo $this->stack[$i] . " ";
        }

        echo "<br>";
    }
}


// Object Creation
$myStack = new Stack(5);


// Operations
$myStack->push(10);
$myStack->push(20);
$myStack->push(30);

$myStack->display();

$myStack->top();

$myStack->pop();

$myStack->display();

echo "Is Stack Empty? ";
echo $myStack->isEmpty() ? "Yes" : "No";

echo "<br>";

echo "Is Stack Full? ";
echo $myStack->isFull() ? "Yes" : "No";

?>