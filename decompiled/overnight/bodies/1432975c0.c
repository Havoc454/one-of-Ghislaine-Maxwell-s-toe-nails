/* 1432975c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1432975d0(longlong param_1)

{
  uint uVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined1 auStack_90 [8];
  code *pcStack_88;
  undefined4 uStack_50;
  undefined1 uStack_44;
  
  FUN_143297700(param_1,0x4b);
  FUN_14359a680();
  FUN_14359a6e0();
  FUN_14359a6e0();
  FUN_144ff4a70(auStack_90);
  pcStack_88 = FUN_145383100;
  uStack_44 = 1;
  uStack_50 = 0x400;
  uVar2 = FUN_1450e52e0(*(undefined8 *)(lRam0000000149c3b740 + 0x520),0x23);
  lVar3 = (longlong)_DAT_14a210d14;
  uVar1 = *(uint *)(param_1 + 0xc);
  FUN_144ff4760(*(longlong *)(lVar3 * 0x548 + 0x1497e0068 + (ulonglong)uVar1 * 0x18) + 0x3f0,0,1,
                uVar2,1,0xffffffff,auStack_90,0);
  FUN_14359a8b0();
  uStack_50 = 0;
  FUN_144ff4760(*(longlong *)(lVar3 * 0x548 + 0x1497e0068 + (ulonglong)uVar1 * 0x18) + 0x3f0,3,1,
                uVar2,1,0xffffffff,auStack_90,0);
  FUN_14359a6b0();
  FUN_143297880();
  return;
}

