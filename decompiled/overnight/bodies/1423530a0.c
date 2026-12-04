/* 1423530a0 | Ghidra decompilation */

void FUN_1423530a0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 uStack_20;
  
  plVar2 = *(longlong **)(param_2 + 0x280);
  if (plVar2 != (longlong *)0x0) {
    LOCK();
    plVar4 = *(longlong **)(param_2 + 0x280);
    if (plVar2 == plVar4) {
      *(longlong *)(param_2 + 0x280) = 0;
      plVar4 = plVar2;
    }
    else {
    }
    UNLOCK();
    if (plVar2 == plVar4) {
      lVar1 = param_2 + 0x260;
      for (puVar5 = (undefined8 *)plVar2[3]; puVar5 != (undefined8 *)0x0;
          puVar5 = (undefined8 *)*puVar5) {
        lVar3 = puVar5[1];
        if ((lVar3 == lVar1) && (lVar3 != puVar5[3])) {
          puVar5[1] = *(undefined8 *)(lVar3 + 0x10);
          *(byte *)(puVar5 + 5) = *(byte *)(puVar5 + 5) & 0xfe;
        }
      }
      if (*plVar2 == lVar1) {
        *plVar2 = *(longlong *)(*plVar2 + 0x10);
        *(undefined8 *)(param_2 + 0x270) = 0;
        if (*plVar2 == 0) {
          plVar2[1] = 0;
        }
        else {
          *(undefined8 *)(*plVar2 + 0x18) = 0;
        }
      }
      else if (plVar2[1] == lVar1) {
        plVar2[1] = *(longlong *)(plVar2[1] + 0x18);
        *(undefined8 *)(param_2 + 0x278) = 0;
        if (plVar2[1] != 0) {
          *(undefined8 *)(plVar2[1] + 0x10) = 0;
        }
      }
      else {
        lVar1 = *(longlong *)(param_2 + 0x270);
        *(longlong *)(*(longlong *)(param_2 + 0x278) + 0x10) = lVar1;
        *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(param_2 + 0x278);
        *(undefined1 (*) [16])(param_2 + 0x270) = ZEXT816(0);
      }
      plVar2[2] = plVar2[2] + -1;
    }
  }
  FUN_144fb0750(*(undefined8 *)(param_2 + 0x250));
  ReleaseGameString((GameString16 *)(param_2 + 0x230));
  FUN_144fb0750(*(undefined8 *)(param_2 + 0x200));
  FUN_144fb0750(*(undefined8 *)(param_2 + 0x1f8));
  FUN_144fb0750(*(undefined8 *)(param_2 + 0x1f0));
  FUN_144fb0750(*(undefined8 *)(param_2 + 0x1e8));
  FUN_14225baf0(param_2 + 0xb8);
  *(undefined4 *)(param_2 + 0x9c) = 0;
  if (*(longlong *)(param_2 + 0xa0) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x98) = 0;
  *(undefined8 *)(param_2 + 0xa0) = 0;
  *(undefined4 *)(param_2 + 0x8c) = 0;
  lVar1 = *(longlong *)(param_2 + 0x90);
  FUN_144fc9930(&uStack_20,0);
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  FUN_144fd9d80(uStack_20);
  *(undefined8 *)(param_2 + 0x90) = 0;
  *(undefined4 *)(param_2 + 0x88) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  *(undefined8 *)(param_2 + 0x90) = 0;
  FUN_142350a50(param_2);
  return;
}

