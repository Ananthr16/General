



public class Stack_with_max<T extends Comparable<T>>
{
    private T[] data;
    private T[] max;
    int pointer;
    private int size;


    @SuppressWarnings("unchecked")
    public Stack_with_max()
    {
        size = 10;
        data = (T[])  new Object[size];
        max = (T[])  new Object[size];
        pointer = -1;
        
    }

    public void push(T element)
    {
        if(pointer == size-1)
        resize(size * 2, size);
              
        pointer = pointer + 1;
        data[pointer] = element;

        if (pointer == 0)
    max[pointer] = element;
        else if (element.compareTo(max[pointer - 1]) > 0)
        {
            max[pointer] = element;
        }
        else 
        {
            max[pointer] = max[pointer - 1];
        }
        
    }

    public T maximum()
    {
        return max[pointer];
    }

    public T pop()
    {
        if(pointer == -1)
        throw new RuntimeException("Stack Underflow");
        

        T element = data[pointer--];
        
        if(pointer >= 0 && pointer == size/4)
        {resize(size/2, size);
        }

        return element;
        
    }

    public int returnSize() {
    return pointer + 1;
}
    public void resize(int new_size, int old_size)
    {
        T[] new_data = (T[])  new Object[new_size];
        int i = 0;
        while(i<pointer+1)
        {
            new_data[i] = data[i];
            i++;
        }
        data = new_data;
        size = new_size;
    }


    
}
