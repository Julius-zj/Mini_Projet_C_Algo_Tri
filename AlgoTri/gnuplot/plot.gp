set title "Comparaison des algorithmes de tri"
set xlabel "Taille des donnees"
set ylabel "Temps (secondes)"
set grid
set key left top

plot "results/results.dat" using 1:2 with linespoints title "Bubble", \
     "results/results.dat" using 1:3 with linespoints title "Selection", \
     "results/results.dat" using 1:4 with linespoints title "Insertion", \
     "results/results.dat" using 1:5 with linespoints title "Quick", \
     "results/results.dat" using 1:6 with linespoints title "Merge"

pause -1
