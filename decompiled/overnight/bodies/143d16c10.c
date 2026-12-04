/* 143d16c10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143d16c10(undefined8 param_1,longlong *param_2)

{
  int *piVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  byte bVar9;
  longlong lStack_28;
  undefined8 *puStack_20;
  
  uVar7 = FUN_14066f0d0(*(undefined4 *)(*param_2 + 0x9c));
  FUN_145456060(uVar7);
  uVar8 = (ulonglong)*(byte *)((longlong)param_2 + (ulonglong)bRam0000000149e40e88 * 6 + 0x1c);
  if ((uVar8 != 0x1e) && (param_2[uVar8 + 0x14] != 0)) {
    FUN_1405df560(*(undefined8 *)(*(longlong *)(_DAT_1498f6a00 + 0x440) + 8),uVar7);
    FUN_1405df560(*(undefined8 *)(*(longlong *)(lRam00000001493f35d8 + 0x440) + 0x30),uVar7);
    lVar6 = (ulonglong)((uint)DAT_14ab83d80 * 2) * 3;
    bVar9 = *(byte *)((longlong)param_2 + lVar6 + 0x18);
    if ((((bVar9 != 0x1e) ||
         ((((bVar9 = *(byte *)((longlong)param_2 + lVar6 + 0x19), bVar9 != 0x1e ||
            (bVar9 = *(byte *)((longlong)param_2 + lVar6 + 0x1a), bVar9 != 0x1e)) ||
           (bVar9 = *(byte *)((longlong)param_2 + lVar6 + 0x1b), bVar9 != 0x1e)) ||
          ((bVar9 = *(byte *)((longlong)param_2 + lVar6 + 0x1c), bVar9 != 0x1e ||
           (bVar9 = *(byte *)((longlong)param_2 + lVar6 + 0x1d), bVar9 != 0x1e)))))) &&
        (lVar6 = param_2[(ulonglong)bVar9 + 0x14], lVar6 != 0)) &&
       (*(longlong *)(lVar6 + 0xe0) == 0)) {
      puStack_20 = (undefined8 *)JumpTo_144d9c170_144d9c160(0x10,8);
      if (puStack_20 != (undefined8 *)0x0) {
        puStack_20[1] = lVar6;
        *puStack_20 = &UNK_146546050;
      }
      FUN_140f47390(lVar6,&puStack_20);
      if (puStack_20 != (undefined8 *)0x0) {
        (**(code **)*puStack_20)(puStack_20,1);
      }
    }
  }
  uVar8 = (ulonglong)*(byte *)((longlong)param_2 + (ulonglong)bRam0000000149e40e88 * 6 + 0x19);
  if ((uVar8 == 0x1e) || (lVar6 = param_2[uVar8 + 0x14], lVar6 == 0)) {
    return;
  }
  plVar3 = (longlong *)FUN_1401379f0(0x10);
  if (plVar3 != (longlong *)0x0) {
    *plVar3 = 0;
    plVar3[1] = 0;
  }
  plVar2 = *(longlong **)(lVar6 + 0x1b8);
  if (plVar2 != (longlong *)0x0) {
    lVar4 = *plVar2;
    if (lVar4 != 0) {
      LOCK();
      piVar1 = (int *)(lVar4 + 0x30);
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (*piVar1 == 0) {
        JumpTo_144e3f360_144e3f350(lVar4);
        FreeGameMemory(lVar4,0x40);
      }
    }
    FUN_140018ce0(plVar2);
  }
  *(longlong **)(lVar6 + 0x1b8) = plVar3;
  lVar4 = AllocateGameMemory16(0x40);
  if (lVar4 == 0) {
    FUN_140433170(&lStack_28);
  }
  else {
    lVar5 = FUN_144db7870(*(undefined8 *)(lVar6 + 8));
    FUN_14521d3d0(lVar4,*(undefined8 *)(lVar5 + 0x88),0,0,1);
    WriteU64_0_1400f2130(&lStack_28,lVar4);
    plVar3 = *(longlong **)(lVar6 + 0x1b8);
  }
  lVar4 = *plVar3;
  *plVar3 = lStack_28;
  if (lVar4 != 0) {
    LOCK();
    piVar1 = (int *)(lVar4 + 0x30);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      JumpTo_144e3f360_144e3f350(lVar4);
      FreeGameMemory(lVar4,0x40);
    }
  }
  lVar4 = **(longlong **)(lVar6 + 0x1b8);
  lVar6 = FUN_144db7870(*(undefined8 *)(lVar6 + 8));
  *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(lVar6 + 0xa8);
  return;
}

