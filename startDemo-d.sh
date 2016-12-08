#!/bin/sh

if [ ! "$(whoami)" = "root" ]
then
	echo Warning you are not root, expect problems!
fi


./loadDriver-d.sh &

sleep 3

if [ -e ../../NetworkManager/Server/NetworkManager ]
then
../../NetworkManager/Server/NetworkManager config-d.xml &
else
./NetworkManager config-d.xml &
fi

sleep 5

./VideoOnDemand -i ca14 -i ca16 -i ep03 -i ep04 -v &

