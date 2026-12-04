/* 144c80360 | Ghidra decompilation */

void FUN_144c80360(undefined8 param_1,longlong *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_2;
  puVar1[1] = param_1;
  puVar1[3] = 0;
  *puVar1 = &UNK_14670ece0;
  *(undefined1 (*) [16])(puVar1 + 4) = ZEXT816(0);
  *(byte *)(puVar1 + 2) = *(byte *)(puVar1 + 2) & 0xfc | 2;
  *param_2 = *param_2 + 0x30;
  return;
}

