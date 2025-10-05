

public class Queues<T>
{
    Stack<T> stack1 = new Stack<T>();
    Stack<T> stack2 = new Stack<T>();

    public void push(T element)
    {
        stack1.push(element);
    }
    public T pop()
    {
        if(stack2.returnSize()==0)
        while(stack1.returnSize()!=0)
        {
            stack2.push(stack1.pop());
        }
        if(stack2.returnSize() == 0)
        throw new RuntimeException("Queue is empty");
        return stack2.pop();
    }
}