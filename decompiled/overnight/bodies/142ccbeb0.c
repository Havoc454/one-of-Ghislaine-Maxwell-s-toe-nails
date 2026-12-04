/* 142ccbeb0 | Ghidra decompilation */

void FUN_142ccbeb0(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  undefined *puVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined *puStack_30;
  longlong *plStack_28;
  
  lVar3 = *param_1;
  if (lVar3 == 0) {
    return;
  }
  *(byte *)(lVar3 + 0xa87) = *(byte *)(lVar3 + 0xa87) & 0xdf | 0x20;
  if (*(longlong *)(lVar3 + 0x10) == 0) {
    return;
  }
  puStack_30 = &UNK_144678449;
  iVar5 = FUN_14342a360();
  if (iVar5 == -1) {
    return;
  }
  *(int *)(lVar3 + 0xa7c) = iVar5;
  if (*(int *)(lVar3 + 0xa7c) == -1) {
    *(byte *)(lVar3 + 0xa87) = *(byte *)(lVar3 + 0xa87) | 0x40;
    return;
  }
  FUN_144639980(lVar3,&puStack_30);
  if (puStack_30 == (undefined *)0x0) {
    puVar6 = (undefined *)AllocateGameMemory16(0x40);
    if (puVar6 == (undefined *)0x0) {
code_r0x000144639899:
      plVar7 = (longlong *)0x0;
    }
    else {
      InitObject_VTable_146403628_14343aa20
                (puVar6,*(undefined8 *)(lVar3 + 0x10),*(undefined4 *)(lVar3 + 0xa7c));
      plVar7 = (longlong *)AllocateGameMemory16(0x18);
      if (plVar7 == (longlong *)0x0) goto code_r0x000144639899;
      plVar7[1] = 0x100000001;
      *plVar7 = (longlong)&UNK_14633d7c0;
      plVar7[2] = (longlong)puVar6;
    }
    plVar4 = *(longlong **)(lVar3 + 0xa38);
    if (plVar4 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar4 + 1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)*plVar1 == 0) {
        (**(code **)(*plVar4 + 8))(plVar4);
        LOCK();
        piVar2 = (int *)((longlong)plVar4 + 0xc);
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (*piVar2 == 0) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
        }
      }
    }
    *(undefined **)(lVar3 + 0xa30) = puVar6;
    *(longlong **)(lVar3 + 0xa38) = plVar7;
    if (puVar6 == (undefined *)0x0) goto code_r0x000144639947;
    if (plStack_28 != (longlong *)0x0) {
      LOCK();
      plVar4 = plStack_28 + 1;
      *(int *)plVar4 = (int)*plVar4 + -1;
      UNLOCK();
      if ((int)*plVar4 == 0) {
        (**(code **)(*plStack_28 + 8))(plStack_28);
        LOCK();
        piVar2 = (int *)((longlong)plStack_28 + 0xc);
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (*piVar2 == 0) {
          (**(code **)(*plStack_28 + 0x10))(plStack_28);
        }
      }
    }
    plStack_28 = plVar7;
    if (plVar7 != (longlong *)0x0) {
      LOCK();
      *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
      UNLOCK();
    }
  }
  else {
    if (*(int *)(puStack_30 + 0x38) == *(int *)(lVar3 + 0xa7c)) {
      if (*(longlong *)(lVar3 + 0x10) != 0) {
        FUN_14343a750(*(longlong *)(lVar3 + 0x10),0);
      }
      goto code_r0x000144639947;
    }
    *(int *)(puStack_30 + 0x38) = *(int *)(lVar3 + 0xa7c);
    puVar6 = puStack_30;
  }
  *(undefined4 *)(puVar6 + 0x14) = 9;
  uVar8 = FUN_1413397d0(*(undefined4 *)(lVar3 + 0x1a0),*(undefined1 *)(lVar3 + 0x1f0));
  FUN_143441cd0(puVar6,uVar8,0,0,1);
  *(byte *)(lVar3 + 0xa87) = *(byte *)(lVar3 + 0xa87) & 0xbf;
code_r0x000144639947:
  plVar7 = plStack_28;
  if (plStack_28 != (longlong *)0x0) {
    LOCK();
    plVar4 = plStack_28 + 1;
    *(int *)plVar4 = (int)*plVar4 + -1;
    UNLOCK();
    if ((int)*plVar4 == 0) {
      (**(code **)(*plStack_28 + 8))(plStack_28);
      LOCK();
      piVar2 = (int *)((longlong)plVar7 + 0xc);
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (*piVar2 == 0) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
      }
    }
  }
  return;
}

