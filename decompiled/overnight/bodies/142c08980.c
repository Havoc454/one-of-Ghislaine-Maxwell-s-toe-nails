/* 142c08980 | Ghidra decompilation */

void FUN_142c08980(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined1 auVar4 [16];
  
  if (*(int *)(param_1 + 0x28) == 1) {
    if (*(short *)(param_3 + 8) != 0) {
      *(byte *)(param_2 + 0x154) = *(byte *)(param_2 + 0x154) | 2;
    }
    return;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    return;
  }
  lVar1 = *(longlong *)(*(longlong *)(param_2 + 8) + 0x20);
  auVar2 = vsubps_avx(*(undefined1 (*) [16])(lVar1 + 0x20),*(undefined1 (*) [16])(lVar1 + 0x30));
  uVar3 = auVar2._0_4_;
  auVar4._4_4_ = uVar3;
  auVar4._0_4_ = uVar3;
  auVar4._8_4_ = uVar3;
  auVar4._12_4_ = uVar3;
  auVar2 = vcmpps_avx(auVar2,auVar4,0);
  uVar3 = vmovmskps_avx(auVar2);
  if ((~(byte)uVar3 & 7) != 0) {
    if (*(short *)(param_3 + 8) != 0) {
      if (*(uint *)(param_2 + 0x128) < 4) {
        *(uint *)(param_2 + 0x128) = *(uint *)(param_2 + 0x128) + 1;
        return;
      }
      *(byte *)(param_2 + 0x154) = *(byte *)(param_2 + 0x154) | 2;
      return;
    }
    *(undefined4 *)(param_2 + 0x128) = 0;
  }
  return;
}

