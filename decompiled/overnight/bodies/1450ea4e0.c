/* 1450ea4e0 | Ghidra decompilation */

ulonglong FUN_1450ea4e0(undefined8 *param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  uint uVar4;
  longlong unaff_GS_OFFSET;
  bool bVar5;
  
  if ((code *)*param_1 != FUN_1450ea500) {
                    /* WARNING: Could not recover jumptable at 0x0001450ea4fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)*param_1)(param_2);
    return uVar2;
  }
  if (*(code **)(*param_2 + 0x40) == FUN_144e65300) {
    uVar3 = FUN_144e65310(param_2 + 4,0);
  }
  else {
    uVar3 = (**(code **)(*param_2 + 0x40))(param_2,0);
  }
  uVar4 = *(uint *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x978);
  uVar1 = (uint)uVar3;
  if (uVar4 == 0) {
    uVar2 = (ulonglong)((uVar1 & 2) >> 1);
  }
  else {
    if (uVar4 < 3) {
      bVar5 = uVar4 == 2;
    }
    else {
      if ((uVar4 & 0xfffffffe) != 6) {
        uVar2 = CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
        goto code_r0x0001450ea54d;
      }
      bVar5 = uVar4 == 7;
    }
    uVar4 = (uVar1 & 8) >> 3;
    if (!bVar5) {
      uVar4 = uVar1;
    }
    uVar2 = (ulonglong)uVar4;
  }
code_r0x0001450ea54d:
  return uVar2 & 0xffffffffffffff01;
}

