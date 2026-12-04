/* 1455c76f0 | Ghidra decompilation */

void FUN_1455c76f0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 in_ZMM0 [64];
  
  if (((*(byte *)(param_2 + 0x94) & 1) != 0) &&
     (uVar2 = (uint)*(short *)(param_1 + 0x92), -1 < (int)uVar2)) {
    lVar1 = *(longlong *)(param_2 + 0x110);
    if (lVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)*(ushort *)(lVar1 + 0x98);
    }
    if ((int)uVar2 < (int)uVar3) {
      auVar4._0_4_ = (float)*(ushort *)(param_1 + 0x88);
      auVar4._4_12_ = in_ZMM0._4_12_;
      auVar4 = vcvtps2ph_f16c(auVar4,3);
      *(short *)(*(longlong *)(lVar1 + 0x90) + 0x3c + (ulonglong)uVar2 * 0x40) = auVar4._0_2_;
    }
  }
  return;
}

