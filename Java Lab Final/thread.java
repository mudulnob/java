class WordProcessor implements Runnable {
    public void run() {
        System.out.println("Word Processor running");
    }
}

class MusicPlayer implements Runnable {
    public void run() {
        System.out.println("Music Player running");
    }
}

class Clock implements Runnable {
    public void run() {
        System.out.println("Clock running");
    }
}

public class thread {
    public static void main(String[] args) {

        Thread t1 = new Thread(new WordProcessor());
        Thread t2 = new Thread(new MusicPlayer());
        Thread t3 = new Thread(new Clock());

        t1.start();
        t2.start();
        t3.start();
    }
}
