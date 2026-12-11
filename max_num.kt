fun main() {
    val a = 10
    val b = 22
    val c = 11

    if (a > b)
    {
        if (a > c)
        {
            println("maximum = $a")
        }
        else
        {
            println("maximum = $c")
        }
    }
    else
    {
        if (b > c)
        {
            println("maximum = $b")
        }
    else
    {
        println("maximum = $c")
    }
}
}