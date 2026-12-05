/* 143d965f0 | Ghidra decompilation */

void FUN_143d965f0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_14;
  
  uVar4 = *(int *)(param_2 + 0x20) * 0xfbd;
  uStack_14 = 0xffffffff;
  uVar2 = uRam0000000148b37abc + *(int *)(param_2 + 0x20) * -0xfbd;
  uVar3 = 0xfbd;
  if (uVar2 < 0xfbd) {
    uVar3 = uVar2;
  }
  if (uRam0000000148b37abc != uVar4) {
    lVar1 = FUN_143a01190(&uStack_14,uVar3);
    if (lVar1 != 0) {
      FUN_144dd4340(lVar1,(ulonglong)uVar4 * 0x10 + 0x148b37ac0,uVar3);
    }
  }
  FUN_140930870(&uStack_14);
  return;
}

