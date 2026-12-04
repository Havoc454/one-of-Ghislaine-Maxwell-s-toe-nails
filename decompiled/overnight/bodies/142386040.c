/* 142386040 | Ghidra decompilation */

void FUN_142386040(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lStack_18;
  
  FUN_142386080();
  plVar1 = *(longlong **)(param_2 + 0x98);
  if (plVar1 == (longlong *)0x0) {
    return;
  }
  lVar3 = param_2 + 0x78;
  if (lVar3 != 0) {
    LOCK();
    plVar2 = *(longlong **)(param_2 + 0x98);
    if (plVar1 == plVar2) {
      *(longlong *)(param_2 + 0x98) = 0;
      plVar2 = plVar1;
    }
    else {
    }
    UNLOCK();
    if (plVar2 == plVar1) {
      if (plVar1[3] != 0) {
        lStack_18 = lVar3;
        FUN_1421c2490(plVar1[3],&lStack_18);
      }
      if (*plVar1 == lVar3) {
        *plVar1 = *(longlong *)(*plVar1 + 0x10);
        *(undefined8 *)(param_2 + 0x88) = 0;
        if (*plVar1 == 0) {
          plVar1[1] = 0;
        }
        else {
          *(undefined8 *)(*plVar1 + 0x18) = 0;
        }
      }
      else if (plVar1[1] == lVar3) {
        plVar1[1] = *(longlong *)(plVar1[1] + 0x18);
        *(undefined8 *)(param_2 + 0x90) = 0;
        if (plVar1[1] != 0) {
          *(undefined8 *)(plVar1[1] + 0x10) = 0;
        }
      }
      else {
        lVar3 = *(longlong *)(param_2 + 0x88);
        *(longlong *)(*(longlong *)(param_2 + 0x90) + 0x10) = lVar3;
        *(undefined8 *)(lVar3 + 0x18) = *(undefined8 *)(param_2 + 0x90);
        *(undefined1 (*) [16])(param_2 + 0x88) = ZEXT816(0);
      }
      plVar1[2] = plVar1[2] + -1;
      return;
    }
  }
  return;
}

