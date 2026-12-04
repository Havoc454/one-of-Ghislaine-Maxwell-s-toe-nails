/* 143297520 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_143298130(longlong param_1,uint param_2)

{
  undefined4 uVar1;
  undefined1 auStack_60 [8];
  code *pcStack_58;
  
  FUN_143297700(param_1,0x44);
  FUN_14359a5d0(param_2 & 0xffffff01,0);
  FUN_144ff4a70(auStack_60);
  pcStack_58 = FUN_145383100;
  uVar1 = FUN_1450e52e0(*(undefined8 *)(lRam0000000149c3b740 + 0x520),0x23);
  FUN_144ff4760(*(longlong *)
                 ((longlong)_DAT_14a210d14 * 0x548 + 0x1497e0068 +
                 (ulonglong)*(uint *)(param_1 + 0xc) * 0x18) + 0x120,0,1,uVar1,1,0xffffffff,
                auStack_60,0);
  FUN_14359a630();
  FUN_143297880();
  return;
}

