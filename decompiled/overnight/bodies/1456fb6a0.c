/* 1456fb6a0 | Ghidra decompilation */

void FUN_1456fb6a0(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  uint *puVar2;
  
  if (param_2 != 0) {
    puVar2 = (uint *)*param_1;
    uVar1 = puVar2[1];
    if (((uVar1 != *puVar2) && (*(char *)(param_2 + 0xdc) == '\x01')) &&
       (*(char *)(param_2 + 0x1a) != '\0')) {
      puVar2[1] = uVar1 + 1;
      *(longlong *)(puVar2 + (ulonglong)uVar1 * 2 + 2) = param_2;
    }
  }
  return;
}

