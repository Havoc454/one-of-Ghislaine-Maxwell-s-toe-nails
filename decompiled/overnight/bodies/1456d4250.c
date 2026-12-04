/* 1456d4250 | Ghidra decompilation */

void FUN_1456d4250(longlong *param_1)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  int iStack_6c;
  longlong lStack_68;
  longlong lStack_60;
  undefined8 uStack_58;
  longlong lStack_50;
  
  lVar3 = *param_1;
  FUN_140742d50();
  uStack_58 = 0;
  lStack_50 = 0;
  lStack_68 = lVar3;
  lVar3 = AddressAt_10_144e3bfa0(lVar3 + 0x158);
  uVar1 = *(uint *)(lVar3 + 4);
  if ((ulonglong)uVar1 == 0) {
    lVar3 = 0;
    uVar6 = 0;
    uVar5 = 0;
  }
  else {
    lStack_60 = *(longlong *)(lVar3 + 8);
    lVar10 = 0;
    uVar5 = 0;
    uVar8 = 0;
    lVar3 = 0;
    do {
      plVar2 = *(longlong **)(lStack_60 + lVar10);
      (**(code **)(*plVar2 + 8))(plVar2);
      (**(code **)(*plVar2 + 0x20))(plVar2,&iStack_6c);
      if (iStack_6c != 0) {
        (**(code **)(*plVar2 + 0x20))(plVar2,&iStack_6c);
        uVar9 = (ulonglong)uVar5;
        if (uVar5 == (uint)uVar8) {
          uVar7 = uVar5 >> 1;
          if (uVar5 < 2) {
            uVar7 = 1;
          }
          uVar8 = (ulonglong)(uVar7 + uVar5);
          lVar4 = AllocateGameMemoryAligned(4,uVar8 * 4);
          if (uVar5 != 0) {
            Import_memcpy_145f40560(lVar4,lVar3,uVar9 * 4);
          }
          if (lVar3 != 0) {
            FreeGameMemory(lVar3);
          }
        }
        else {
          lVar4 = lVar3;
        }
        lVar3 = lVar4;
        uVar5 = uVar5 + 1;
        *(int *)(lVar3 + uVar9 * 4) = iStack_6c;
      }
      uVar6 = (undefined4)uVar8;
      lVar10 = lVar10 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar10);
  }
  uStack_58 = CONCAT44(uVar5,uVar6);
  lStack_50 = lVar3;
  FUN_140742de0(lStack_68 + 0x118,&uStack_58);
  uStack_58 = uStack_58 & 0xffffffff;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  return;
}

