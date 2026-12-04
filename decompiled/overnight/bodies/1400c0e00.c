/* 1400c0e00 | Ghidra decompilation */

undefined8 * FUN_1400c0e00(undefined8 *param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  InitObject_VTable_14655f210_1400c0e60();
  *param_2 = &UNK_14655f280;
  FUN_144e65220(param_2 + 0xd);
  Call_144db82a0_140048400(param_2 + 0xf,*param_1);
  return param_2;
}

