/* 145ab7000 | Ghidra decompilation */

undefined8 * FUN_145ab7000(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_146640580;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0x42960000420c0000;
  param_2[9] = 0x4416000042960000;
  param_2[10] = 0x461c4000461c4000;
  param_2[0xb] = 0x431d999a43660000;
  param_2[0xc] = 0x41a0000041200000;
  param_2[0xd] = 0x3dcccccd42b30000;
  *(undefined4 *)(param_2 + 0xe) = 0x3e99999a;
  return param_2;
}

