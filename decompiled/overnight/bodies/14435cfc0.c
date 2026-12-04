/* 14435cfc0 | Ghidra decompilation */

undefined8 FUN_14435cfc0(undefined8 *param_1,longlong param_2)

{
  undefined1 *puVar1;
  
  if ((*(byte *)(param_2 + 0x62) & 4) == 0) {
    return 0;
  }
  puVar1 = (undefined1 *)*param_1;
  *puVar1 = 1;
  return CONCAT71((int7)((ulonglong)puVar1 >> 8),1);
}

