/* 142075ac0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142075ac0(undefined8 param_1,longlong *param_2)

{
  int *piVar1;
  longlong *plVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  byte bVar9;
  undefined8 *puStack_28;
  
  lVar5 = *param_2;
  uVar3 = FUN_1405e5f00(*(undefined4 *)(lVar5 + 0x9c));
  FUN_145358f80(uVar3);
  uVar4 = (ulonglong)*(byte *)((longlong)param_2 + (ulonglong)bRam0000000149e40e88 * 6 + 0x1c);
  if ((uVar4 != 0x1e) && (param_2[uVar4 + 0x14] != 0)) {
    FUN_1405df4f0(**(undefined8 **)(_DAT_1498f6a00 + 0x440),uVar3);
    FUN_1405df4f0(**(undefined8 **)(lRam00000001493f35d8 + 0x440),uVar3);
    lVar7 = (ulonglong)((uint)DAT_14ab83d80 * 2) * 3;
    bVar9 = *(byte *)((longlong)param_2 + lVar7 + 0x18);
    if (((bVar9 != 0x1e) ||
        ((((bVar9 = *(byte *)((longlong)param_2 + lVar7 + 0x19), bVar9 != 0x1e ||
           (bVar9 = *(byte *)((longlong)param_2 + lVar7 + 0x1a), bVar9 != 0x1e)) ||
          (bVar9 = *(byte *)((longlong)param_2 + lVar7 + 0x1b), bVar9 != 0x1e)) ||
         ((bVar9 = *(byte *)((longlong)param_2 + lVar7 + 0x1c), bVar9 != 0x1e ||
          (bVar9 = *(byte *)((longlong)param_2 + lVar7 + 0x1d), bVar9 != 0x1e)))))) &&
       ((lVar7 = param_2[(ulonglong)bVar9 + 0x14], lVar7 != 0 && (*(longlong *)(lVar7 + 0xe0) == 0))
       )) {
      puStack_28 = (undefined8 *)JumpTo_144d9c170_144d9c160(0x10,8);
      if (puStack_28 != (undefined8 *)0x0) {
        puStack_28[1] = lVar7;
        *puStack_28 = &UNK_146546050;
      }
      FUN_140f47390(lVar7,&puStack_28);
      if (puStack_28 != (undefined8 *)0x0) {
        (**(code **)*puStack_28)(puStack_28,1);
      }
    }
  }
  lVar5 = FUN_144eaa5a0(*(undefined4 *)(lVar5 + 0x9c));
  if (((lVar5 == 0) ||
      (uVar4 = (ulonglong)*(byte *)((longlong)param_2 + (ulonglong)bRam0000000149e40e88 * 6 + 0x19),
      uVar4 == 0x1e)) || (lVar5 = param_2[uVar4 + 0x14], lVar5 == 0)) {
    return;
  }
  plVar6 = (longlong *)FUN_1401379f0(0x10);
  if (plVar6 != (longlong *)0x0) {
    *plVar6 = 0;
    plVar6[1] = 0;
  }
  plVar2 = *(longlong **)(lVar5 + 0x1b8);
  if (plVar2 != (longlong *)0x0) {
    lVar7 = *plVar2;
    if (lVar7 != 0) {
      LOCK();
      piVar1 = (int *)(lVar7 + 0x30);
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (*piVar1 == 0) {
        JumpTo_144e3f360_144e3f350(lVar7);
        FreeGameMemory(lVar7,0x40);
      }
    }
    FUN_140018ce0(plVar2);
  }
  *(longlong **)(lVar5 + 0x1b8) = plVar6;
  lVar7 = AllocateGameMemory16(0x40);
  if (lVar7 == 0) {
    FUN_140433170(&puStack_28);
  }
  else {
    lVar8 = FUN_144db7870(*(undefined8 *)(lVar5 + 8));
    FUN_14521d3d0(lVar7,*(undefined8 *)(lVar8 + 0x88),0,0,1);
    WriteU64_0_1400f2130(&puStack_28,lVar7);
    plVar6 = *(longlong **)(lVar5 + 0x1b8);
  }
  lVar7 = *plVar6;
  *plVar6 = (longlong)puStack_28;
  if (lVar7 != 0) {
    LOCK();
    piVar1 = (int *)(lVar7 + 0x30);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      JumpTo_144e3f360_144e3f350(lVar7);
      FreeGameMemory(lVar7,0x40);
    }
  }
  lVar7 = **(longlong **)(lVar5 + 0x1b8);
  lVar5 = FUN_144db7870(*(undefined8 *)(lVar5 + 8));
  *(undefined8 *)(lVar7 + 0x10) = *(undefined8 *)(lVar5 + 0xa8);
  return;
}

