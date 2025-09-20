interface Animal{
    void eats();
}
interface Dog extends Animal{
    void barks();
}
class GermanShepherd implements Dog{
    public void eats(){
        System.out.println("The German Shepeherd eats.");
    }
    public void barks(){
        System.out.println("The German Shepherd barks.");
    }
}
public class Extend_Interface{
    public static void main(String[] args) {
        GermanShepherd dog = new GermanShepherd();
        dog.eats();
        dog.barks();
    }
}