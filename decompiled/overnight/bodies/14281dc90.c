/* 14281dc90 | Ghidra decompilation */

void FUN_14281dc90(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  GameString16 *pGVar3;
  longlong lVar4;
  GameString16 *value;
  longlong lVar5;
  
  lVar4 = *(longlong *)(param_2 + 0xc0);
  if ((ulonglong)*(uint *)(param_2 + 0xbc) != 0) {
    lVar2 = (ulonglong)*(uint *)(param_2 + 0xbc) * 0x1b0;
    do {
      FUN_14281dad0(lVar4);
      lVar4 = lVar4 + 0x1b0;
      lVar2 = lVar2 + -0x1b0;
    } while (lVar2 != 0);
    lVar4 = *(longlong *)(param_2 + 0xc0);
  }
  *(undefined4 *)(param_2 + 0xbc) = 0;
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  *(undefined4 *)(param_2 + 0xb8) = 0;
  *(undefined8 *)(param_2 + 0xc0) = 0;
  lVar4 = *(longlong *)(param_2 + 0xb0);
  uVar1 = *(uint *)(param_2 + 0xac);
  if ((ulonglong)uVar1 != 0) {
    lVar2 = 0;
    do {
      if ((*(short *)(lVar4 + 0x12 + lVar2) != 0) && (*(longlong *)(lVar4 + 8 + lVar2) != 0)) {
        FreeGameMemory();
      }
      lVar2 = lVar2 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar2);
    lVar4 = *(longlong *)(param_2 + 0xb0);
  }
  *(undefined4 *)(param_2 + 0xac) = 0;
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  *(undefined4 *)(param_2 + 0xa8) = 0;
  *(undefined8 *)(param_2 + 0xb0) = 0;
  lVar4 = *(longlong *)(param_2 + 0xa0);
  if ((ulonglong)*(uint *)(param_2 + 0x9c) != 0) {
    lVar2 = lVar4 + (ulonglong)*(uint *)(param_2 + 0x9c) * 0x18;
    do {
      pGVar3 = *(GameString16 **)(lVar4 + 0x10);
      if ((ulonglong)*(uint *)(lVar4 + 0xc) != 0) {
        lVar5 = (ulonglong)*(uint *)(lVar4 + 0xc) * 0x18;
        do {
          ReleaseGameString(pGVar3);
          pGVar3 = (GameString16 *)((longlong)pGVar3 + 0x18);
          lVar5 = lVar5 + -0x18;
        } while (lVar5 != 0);
        pGVar3 = *(GameString16 **)(lVar4 + 0x10);
      }
      *(undefined4 *)(lVar4 + 0xc) = 0;
      if (pGVar3 != (GameString16 *)0x0) {
        FreeGameMemory(pGVar3);
      }
      *(undefined4 *)(lVar4 + 8) = 0;
      *(undefined8 *)(lVar4 + 0x10) = 0;
      lVar4 = lVar4 + 0x18;
    } while (lVar4 != lVar2);
    lVar4 = *(longlong *)(param_2 + 0xa0);
  }
  *(undefined4 *)(param_2 + 0x9c) = 0;
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  *(undefined4 *)(param_2 + 0x98) = 0;
  *(undefined8 *)(param_2 + 0xa0) = 0;
  lVar4 = *(longlong *)(param_2 + 0x90);
  if ((ulonglong)*(uint *)(param_2 + 0x8c) != 0) {
    lVar2 = lVar4 + (ulonglong)*(uint *)(param_2 + 0x8c) * 0x18;
    do {
      if (*(ushort *)(lVar4 + 0x12) != 0) {
        pGVar3 = *(GameString16 **)(lVar4 + 8);
        lVar5 = (ulonglong)*(ushort *)(lVar4 + 0x12) * 0x28;
        value = pGVar3;
        do {
          ReleaseGameString(value + 1);
          ReleaseGameString(value);
          value = (GameString16 *)((longlong)value + 0x28);
          lVar5 = lVar5 + -0x28;
        } while (lVar5 != 0);
        if (pGVar3 != (GameString16 *)0x0) {
          FreeGameMemory(pGVar3);
        }
      }
      lVar4 = lVar4 + 0x18;
    } while (lVar4 != lVar2);
    lVar4 = *(longlong *)(param_2 + 0x90);
  }
  *(undefined4 *)(param_2 + 0x8c) = 0;
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  *(undefined4 *)(param_2 + 0x88) = 0;
  *(undefined8 *)(param_2 + 0x90) = 0;
  lVar4 = *(longlong *)(param_2 + 0x80);
  uVar1 = *(uint *)(param_2 + 0x7c);
  if ((ulonglong)uVar1 != 0) {
    lVar2 = 0;
    do {
      if ((*(short *)(lVar4 + 0x12 + lVar2) != 0) && (*(longlong *)(lVar4 + 8 + lVar2) != 0)) {
        FreeGameMemory();
      }
      lVar2 = lVar2 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar2);
    lVar4 = *(longlong *)(param_2 + 0x80);
  }
  *(undefined4 *)(param_2 + 0x7c) = 0;
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined8 *)(param_2 + 0x80) = 0;
  lVar4 = *(longlong *)(param_2 + 0x70);
  uVar1 = *(uint *)(param_2 + 0x6c);
  if ((ulonglong)uVar1 != 0) {
    lVar2 = 0;
    do {
      if ((*(short *)(lVar4 + 0x12 + lVar2) != 0) && (*(longlong *)(lVar4 + 8 + lVar2) != 0)) {
        FreeGameMemory();
      }
      lVar2 = lVar2 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar2);
    lVar4 = *(longlong *)(param_2 + 0x70);
  }
  *(undefined4 *)(param_2 + 0x6c) = 0;
  if (lVar4 != 0) {
    FreeGameMemory(lVar4);
  }
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined8 *)(param_2 + 0x70) = 0;
  return;
}

