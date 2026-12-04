/* 143554990 | Ghidra decompilation */

void FUN_143554990(undefined8 param_1,uint *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  lVar3 = *(longlong *)(param_2 + 0xe);
  if ((ulonglong)param_2[0xc] != 0) {
    plVar5 = (longlong *)(lVar3 + 0xb8);
    lVar1 = (ulonglong)param_2[0xc] * 0xb10 + lVar3;
    do {
      lVar2 = 0;
      plVar4 = plVar5;
      do {
        if (!SBORROW1('\0',*(char *)(lVar3 + lVar2))) {
          *(undefined1 *)(lVar3 + lVar2) = 0x80;
          *(undefined4 *)((longlong)plVar4 + -4) = 0;
          if (*plVar4 != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar4 + -1) = 0;
          *plVar4 = 0;
          *(undefined4 *)((longlong)plVar4 + -0x14) = 0;
          if (plVar4[-2] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar4 + -3) = 0;
          plVar4[-2] = 0;
          *(undefined4 *)((longlong)plVar4 + -0x24) = 0;
          if (plVar4[-4] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar4 + -5) = 0;
          plVar4[-4] = 0;
          *(undefined4 *)((longlong)plVar4 + -0x34) = 0;
          if (plVar4[-6] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar4 + -7) = 0;
          plVar4[-6] = 0;
        }
        lVar2 = lVar2 + 1;
        plVar4 = plVar4 + 0x16;
      } while (lVar2 != 0x10);
      lVar3 = lVar3 + 0xb10;
      plVar5 = plVar5 + 0x162;
    } while (lVar3 != lVar1);
    lVar3 = *(longlong *)(param_2 + 0xe);
  }
  param_2[0xd] = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  param_2[0xc] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  lVar3 = *(longlong *)(param_2 + 10);
  if ((ulonglong)param_2[8] != 0) {
    plVar5 = (longlong *)(lVar3 + 0x40);
    lVar1 = (ulonglong)param_2[8] * 0x390 + lVar3;
    do {
      lVar2 = 0;
      plVar4 = plVar5;
      do {
        if (!SBORROW1('\0',*(char *)(lVar3 + lVar2))) {
          *(undefined1 *)(lVar3 + lVar2) = 0x80;
          *(undefined4 *)((longlong)plVar4 + -4) = 0;
          if (*plVar4 != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar4 + -1) = 0;
          *plVar4 = 0;
          *(undefined4 *)((longlong)plVar4 + -0x14) = 0;
          if (plVar4[-2] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar4 + -3) = 0;
          plVar4[-2] = 0;
          *(undefined4 *)((longlong)plVar4 + -0x24) = 0;
          if (plVar4[-4] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar4 + -5) = 0;
          plVar4[-4] = 0;
        }
        lVar2 = lVar2 + 1;
        plVar4 = plVar4 + 7;
      } while (lVar2 != 0x10);
      lVar3 = lVar3 + 0x390;
      plVar5 = plVar5 + 0x72;
    } while (lVar3 != lVar1);
    lVar3 = *(longlong *)(param_2 + 10);
  }
  param_2[9] = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  param_2[8] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  lVar3 = *(longlong *)(param_2 + 6);
  if ((ulonglong)param_2[4] != 0) {
    plVar5 = (longlong *)(lVar3 + 0x58);
    lVar1 = (ulonglong)param_2[4] * 0x590 + lVar3;
    do {
      lVar2 = 0;
      plVar4 = plVar5;
      do {
        if (!SBORROW1('\0',*(char *)(lVar3 + lVar2))) {
          *(undefined1 *)(lVar3 + lVar2) = 0x80;
          *(undefined4 *)((longlong)plVar4 + -4) = 0;
          if (*plVar4 != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar4 + -1) = 0;
          *plVar4 = 0;
          *(undefined4 *)((longlong)plVar4 + -0x14) = 0;
          if (plVar4[-2] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar4 + -3) = 0;
          plVar4[-2] = 0;
          *(undefined4 *)((longlong)plVar4 + -0x24) = 0;
          if (plVar4[-4] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar4 + -5) = 0;
          plVar4[-4] = 0;
          *(undefined4 *)((longlong)plVar4 + -0x34) = 0;
          if (plVar4[-6] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar4 + -7) = 0;
          plVar4[-6] = 0;
        }
        lVar2 = lVar2 + 1;
        plVar4 = plVar4 + 0xb;
      } while (lVar2 != 0x10);
      lVar3 = lVar3 + 0x590;
      plVar5 = plVar5 + 0xb2;
    } while (lVar3 != lVar1);
    lVar3 = *(longlong *)(param_2 + 6);
  }
  param_2[5] = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  param_2[4] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  lVar3 = *(longlong *)(param_2 + 2);
  if ((ulonglong)*param_2 != 0) {
    plVar5 = (longlong *)(lVar3 + 0x48);
    lVar1 = (ulonglong)*param_2 * 0x410 + lVar3;
    do {
      lVar2 = 0;
      plVar4 = plVar5;
      do {
        if (!SBORROW1('\0',*(char *)(lVar3 + lVar2))) {
          *(undefined1 *)(lVar3 + lVar2) = 0x80;
          *(undefined4 *)((longlong)plVar4 + -4) = 0;
          if (*plVar4 != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar4 + -1) = 0;
          *plVar4 = 0;
          *(undefined4 *)((longlong)plVar4 + -0x14) = 0;
          if (plVar4[-2] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar4 + -3) = 0;
          plVar4[-2] = 0;
          *(undefined4 *)((longlong)plVar4 + -0x24) = 0;
          if (plVar4[-4] != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(plVar4 + -5) = 0;
          plVar4[-4] = 0;
        }
        lVar2 = lVar2 + 1;
        plVar4 = plVar4 + 8;
      } while (lVar2 != 0x10);
      lVar3 = lVar3 + 0x410;
      plVar5 = plVar5 + 0x82;
    } while (lVar3 != lVar1);
    lVar3 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  *param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

