set -xe

arduino-cli compile \
  --fqbn lgt8fx:avr:328 \
  .

arduino-cli upload \
  -p /dev/ttyUSB0 \
  --fqbn lgt8fx:avr:328 \
  .