/* 142f4d720 | Ghidra decompilation */

void FUN_142f4d720(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  undefined4 uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  if (param_3 == 0) {
    return;
  }
  FUN_140dd1b60(param_3,1,0,6);
  lVar7 = *(longlong *)(param_3 + 0x38);
  uVar1 = *(undefined4 *)(param_3 + 0x9c);
  lVar6 = FUN_144eaa5a0(uVar1);
  if (lVar7 != 0 && lVar6 != 0) {
    uVar3 = *(ulonglong *)(lVar7 + 0x100);
    lVar7 = FUN_144e525d0(uVar1);
    if (((lVar7 != 0) && (*(char *)(lVar7 + 0x92) == '\x01')) &&
       (uVar2 = *(uint *)(lVar7 + 0x1c), (ulonglong)uVar2 != 0)) {
      lVar7 = *(longlong *)(lVar7 + 0x20);
      lVar6 = 0;
      do {
        plVar4 = *(longlong **)(lVar7 + lVar6);
        lVar5 = *plVar4;
        if (lVar5 != 0) {
          FUN_145310da0(plVar4,*(ulonglong *)(*(longlong *)(lVar5 + 8) + 0x30) & uVar3);
        }
        lVar6 = lVar6 + 8;
      } while ((ulonglong)uVar2 * 8 != lVar6);
    }
  }
  return;
}

