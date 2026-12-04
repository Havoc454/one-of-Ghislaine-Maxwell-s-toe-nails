/* 143d9d850 | Ghidra decompilation */

void FUN_143d9d850(void)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar5 = 0x149848948;
  do {
    lVar6 = lVar5 + -0x28;
    plVar1 = *(longlong **)(lVar5 + -8);
    if (plVar1 != (longlong *)0x0) {
      LOCK();
      plVar3 = *(longlong **)(lVar5 + -8);
      if (plVar1 == plVar3) {
        *(longlong *)(lVar5 + -8) = 0;
        plVar3 = plVar1;
      }
      else {
      }
      UNLOCK();
      if (plVar1 == plVar3) {
        for (puVar4 = (undefined8 *)plVar1[3]; puVar4 != (undefined8 *)0x0;
            puVar4 = (undefined8 *)*puVar4) {
          lVar2 = puVar4[1];
          if ((lVar2 == lVar6) && (lVar2 != puVar4[3])) {
            puVar4[1] = *(undefined8 *)(lVar2 + 0x10);
            *(byte *)(puVar4 + 5) = *(byte *)(puVar4 + 5) & 0xfe;
          }
        }
        if (*plVar1 == lVar6) {
          *plVar1 = *(longlong *)(*plVar1 + 0x10);
          *(undefined8 *)(lVar5 + -0x18) = 0;
          if (*plVar1 == 0) {
            plVar1[1] = 0;
          }
          else {
            *(undefined8 *)(*plVar1 + 0x18) = 0;
          }
        }
        else if (plVar1[1] == lVar6) {
          plVar1[1] = *(longlong *)(plVar1[1] + 0x18);
          *(undefined8 *)(lVar5 + -0x10) = 0;
          if (plVar1[1] != 0) {
            *(undefined8 *)(plVar1[1] + 0x10) = 0;
          }
        }
        else {
          lVar2 = *(longlong *)(lVar5 + -0x18);
          *(longlong *)(*(longlong *)(lVar5 + -0x10) + 0x10) = lVar2;
          *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(lVar5 + -0x10);
          *(undefined1 (*) [16])(lVar5 + -0x18) = ZEXT816(0);
        }
        plVar1[2] = plVar1[2] + -1;
      }
    }
    lVar5 = lVar6;
  } while (lVar6 != 0x149848880);
  return;
}

