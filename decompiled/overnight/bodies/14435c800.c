/* 14435c800 | Ghidra decompilation */

undefined8 FUN_14435c800(undefined8 *param_1,longlong param_2)

{
  undefined1 *puVar1;
  
  if (param_1[1] == param_2) {
    puVar1 = (undefined1 *)*param_1;
    *puVar1 = 1;
    return CONCAT71((int7)((ulonglong)puVar1 >> 8),1);
  }
  return 0;
}

