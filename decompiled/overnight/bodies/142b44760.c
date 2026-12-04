/* 142b44760 | Ghidra decompilation */

undefined1 (*) [16] FUN_142b44760(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *(undefined8 *)param_2[1] = 0;
  *param_2 = ZEXT816(0);
  *(undefined8 *)(param_2[1] + 8) = 0x3e0000003e000000;
  *(undefined8 *)param_2[2] = 0x3f8000003e29fbe7;
  *(undefined8 *)(param_2[2] + 8) = 0x3e8000003e800000;
  *(undefined8 *)param_2[3] = 0x3e8000003e800000;
  *(undefined8 *)(param_2[3] + 8) = 0x3e8000003ecccccd;
  *(undefined8 *)param_2[4] = 0x3fc000003dcccccd;
  *(undefined2 *)(param_2[4] + 8) = 0;
  FUN_142b447e0(param_2 + 7);
  *(undefined8 *)(param_2[4] + 0xc) = 0x6bcbbe1a75ff4538;
  *(undefined8 *)(param_2[5] + 4) = 0x6bcbbe1a6bcbbe1a;
  *(undefined8 *)(param_2[5] + 0xc) = 0xea53acd06bcbbe1a;
  *(undefined8 *)(param_2[6] + 4) = 0xce7f74502751a740;
  return param_2;
}

