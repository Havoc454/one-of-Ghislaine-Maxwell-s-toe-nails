/* 143c3a310 | Ghidra decompilation */

void FUN_143c3a310(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_2;
  puVar1[1] = param_1;
  puVar1[3] = 0;
  *puVar1 = &UNK_1465372b0;
  puVar1[5] = param_1 + 8;
  *(byte *)(puVar1 + 6) = *(byte *)(puVar1 + 6) & 0xfc;
  puVar1[7] = 0;
  puVar1[4] = &UNK_14670be20;
  *(undefined1 (*) [16])(puVar1 + 8) = ZEXT816(0);
  puVar1[10] = 0;
  *(byte *)(puVar1 + 2) = *(byte *)(puVar1 + 2) & 0xfc | 2;
  *param_2 = *param_2 + 0x60;
  return;
}

