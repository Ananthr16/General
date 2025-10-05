import java.util.Scanner;

public class Djikstras
{
    public static void main(String[] args)
    {

    
    Scanner sc = new Scanner(System.in);
    System.out.println("Enter the expression");
    String exp = sc.nextLine();
    Stack<Character> ops = new Stack<>();
    Stack<Integer> vals= new Stack<>();


    for(int i = 0; i < exp.length(); i++)
    {
        char ch = exp.charAt(i);
        if(ch == '(')
        {}
        else if(Character.isDigit(ch))
        {
            vals.push(Character.getNumericValue(ch));
        }
        else if(ch == '+' || ch == '-' || ch == '*' || ch == '/')
        {
            ops.push(ch);
        }
        else if(ch == ')')
        {
            int val2 = vals.pop();
            int val1 = vals.pop();
            char op = ops.pop();

            switch(op)
            {
                case '+' : vals.push(val1 + val2); break;
                case '-' : vals.push(val1 - val2); break;
                case '*' : vals.push(val1 * val2); break;
                case '/' : vals.push(val1 / val2); break;
            }
        }
    }

    System.out.println("Result = "+vals.pop());

    }
    

}