/* 143d96680 | Ghidra decompilation */

void FUN_143d96680(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  undefined4 uStack_14;
  
  uVar2 = *(int *)(param_2 + 0x20) * 0xfbd;
  uStack_14 = 0xffffffff;
  uVar3 = uRam0000000148b37aac + *(int *)(param_2 + 0x20) * -0xfbd;
  uVar4 = 0xfbd;
  if (uVar3 < 0xfbd) {
    uVar4 = uVar3;
  }
  lVar5 = (ulonglong)uVar2 * 0x10 + lRam0000000148b37ab0;
  if (uRam0000000148b37aac != uVar2) {
    lVar1 = FUN_143a01190(&uStack_14,uVar4);
    if (lVar1 != 0) {
      FUN_144dd4340(lVar1,lVar5,uVar4);
    }
  }
  FUN_140930870(&uStack_14);
  return;
}

