/* 1423ad030 | Ghidra decompilation */

undefined8 FUN_1423ad030(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  
  if (*(char *)(param_2 + 0x38) != '\x02') {
    uVar1 = *(uint *)param_1[2];
    if (*(int *)*param_1 == *(int *)(param_2 + 0x2c)) {
      *(ulonglong *)param_1[1] = ((ulonglong)uVar1 << 0x20) + 1;
      return 1;
    }
    *(uint *)param_1[2] = uVar1 + 1;
  }
  return 0;
}

