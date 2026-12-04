/* 142a4d640 | Ghidra decompilation */

longlong FUN_142a4d640(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_145ec0480();
  FUN_142a4d690(param_2 + 4);
  FUN_142a4d710(param_2 + 0x5c);
  *(undefined8 *)(param_2 + 100) = 0x4248000040600000;
  *(undefined8 *)(param_2 + 0x6c) = 0x4348000042480000;
  *(undefined4 *)(param_2 + 0x74) = 0x42c80000;
  return param_2;
}

