/* 145a2e780 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145a2e780(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463e3460;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x13) = ZEXT816(0);
  auVar1 = _UNK_14616ee40;
  *(undefined1 (*) [16])((longlong)param_2 + 0x23) = _UNK_14616ee40;
  auVar1 = vpcmpeqd_avx(auVar1,auVar1);
  *(undefined2 *)((longlong)param_2 + 0x33) = 0xff;
  *(undefined1 *)((longlong)param_2 + 0x35) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x36) = auVar1;
  *(undefined2 *)((longlong)param_2 + 0x4a) = 0;
  *(undefined4 *)((longlong)param_2 + 0x46) = 0;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0xffffffff;
  *(undefined1 *)(param_2 + 10) = 0xff;
  *(undefined2 *)((longlong)param_2 + 0x51) = 0;
  *(undefined1 *)((longlong)param_2 + 0x53) = 0;
  *(undefined4 *)((longlong)param_2 + 0xc) = 0xe4df46d5;
  *(undefined4 *)(param_2 + 2) = 0xe4df46d5;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0xe4df46d5;
  *(undefined4 *)(param_2 + 3) = 0xe4df46d5;
  return;
}

