/* 144c433a0 | Ghidra decompilation */

void FUN_144c433a0(undefined8 param_1,longlong *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_2;
  puVar1[1] = param_1;
  *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
  *puVar1 = &UNK_1467154d0;
  *(byte *)(puVar1 + 2) = *(byte *)(puVar1 + 2) & 0xfc | 2;
  *param_2 = *param_2 + 0x30;
  return;
}

