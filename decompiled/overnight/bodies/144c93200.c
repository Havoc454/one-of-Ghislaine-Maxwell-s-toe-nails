/* 144c93200 | Ghidra decompilation */

void FUN_144c93200(undefined8 param_1,longlong *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_2;
  puVar1[1] = param_1;
  *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
  *(undefined4 *)(puVar1 + 5) = 0xbf800000;
  *puVar1 = &UNK_14670c6c0;
  *(byte *)(puVar1 + 2) = *(byte *)(puVar1 + 2) & 0xfc | 2;
  *param_2 = *param_2 + 0x30;
  return;
}

