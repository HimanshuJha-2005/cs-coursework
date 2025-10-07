public class Overriding {
    class Animal{
        void sound(){
            System.out.println("Animal Makes a sound");
        }
    }
    class Dog extends Animal{
        @Override
        void sound(){
            super.sound();
            System.out.println("Dog barks");
        }
    }
    class Cat extends Animal{
        @Override
        void sound(){
            System.out.println("Cat meows");
        }
    }
    public static void main(String[] args) {
        Overriding obj = new Overriding();
        Dog dog = obj.new Dog();
        Cat cat = obj.new Cat();
        dog.sound();
        cat.sound();
    }
}
