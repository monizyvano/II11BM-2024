<?php

$num=[];
$vetor_positivo=[];
$vetor_negativo=[];


echo"digite os 8 anos inteiros";


 for($i=0;$i<8;$i++){


    $num[$i]=intval(readline);
    
 }

   for($i=0;$i<8;$i++){
    if($num[$i]>=0){

        $vetor_positivo[]=" $num[$i]";


    }
    else{

        $vetor_negativo=" $num[$i]";
        
    }
      

     }

       echo "numeros positivos";
       echo "  $vetor_positivo[$i]";


       echo "numeros negativos";
       echo "  $vetor_negativo[$i]";