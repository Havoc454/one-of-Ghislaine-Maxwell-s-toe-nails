/* 143c3c390 | Ghidra decompilation */

void FUN_143c3c390(undefined8 param_1,longlong *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_2;
  puVar1[1] = param_1;
  puVar1[5] = 0;
  *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
  puVar1[6] = puVar1 + 7;
  *(undefined4 *)(puVar1 + 5) = 2;
  *puVar1 = &UNK_1465370f0;
  puVar1[0xb] = 0;
  *(byte *)(puVar1 + 2) = *(byte *)(puVar1 + 2) & 0xfc | 2;
  *param_2 = *param_2 + 0x60;
  return;
}

