import java.sql.SQLSyntaxErrorException;
import java.util.PriorityQueue;

public class MedianFinder {
    //维护一个最小堆 一个最大堆
    //小根堆保存大半区的最小值
    //大根堆保存小半区的最大值
    //大根堆的size>=小根堆
    // 优先插入大根堆 然后插入小根堆

    //n+1
    //查找时 如果大根堆的size>小根堆则返回大根堆的peek 否则返回大根堆和小根堆相加的/2
    PriorityQueue<Integer> smallHeap = new PriorityQueue<>();
    PriorityQueue<Integer> bigHeap = new PriorityQueue<>((a, b) -> b - a);

    public MedianFinder() {

    }

    public static void main(String[] args) {
        MedianFinder mf = new MedianFinder();
        mf.addNum(1);
        mf.addNum(2);
        double ans = mf.findMedian();
        System.out.println(ans);
        mf.addNum(3);
        ans = mf.findMedian();
        System.out.println(ans);
    }

    public void addNum(int num) {
        if (bigHeap.size() == smallHeap.size()) {
            //结果应该是bigHeap的size大于smallHeap
            if (bigHeap.isEmpty()) {
                bigHeap.add(num);
            } else {
                int big = smallHeap.peek();
                if (num <= big) {
                    bigHeap.add(num);
                } else {
                    smallHeap.add(num);
                    big = smallHeap.remove();
                    bigHeap.add(big);
                }
            }
        } else if (bigHeap.size() > smallHeap.size()) {
            int small = bigHeap.peek();
            if (num >= small) {
                smallHeap.add(num);
            } else {
                bigHeap.add(num);
                small = bigHeap.remove();
                smallHeap.add(small);
            }
        }
    }

    public double findMedian() {
        if (smallHeap.size() > bigHeap.size()) {
            return (double) 0;
        } else if (smallHeap.size() == bigHeap.size()) {
            if (smallHeap.isEmpty()) return (double) 0;
            double small = bigHeap.peek(), big = smallHeap.peek();
            return (small + big) / 2;
        } else {
            return bigHeap.peek();
        }
    }
}

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder obj = new MedianFinder();
 * obj.addNum(num);
 * double param_2 = obj.findMedian();
 */