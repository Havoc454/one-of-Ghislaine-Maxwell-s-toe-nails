/* 143b1c640 | Ghidra decompilation */

void FUN_143b1c640(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  ushort uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = *(longlong *)(param_2 + 0x50);
  if (lVar3 != 0) {
    if ((*(short *)(lVar3 + 0x62) != 0) && (*(longlong *)(lVar3 + 0x58) != 0)) {
      FreeGameMemory();
    }
    FreeGameMemory(lVar3,0x68);
  }
  if ((*(short *)(param_2 + 0x92) != 0) && (*(longlong *)(param_2 + 0x88) != 0)) {
    FreeGameMemory();
  }
  uVar2 = *(ushort *)(param_2 + 0x7a);
  if (uVar2 != 0) {
    lVar3 = *(longlong *)(param_2 + 0x70);
    lVar4 = 0;
    do {
      FUN_143b1c0a0(lVar3 + lVar4);
      lVar4 = lVar4 + 0x30;
    } while ((ulonglong)uVar2 * 0x30 != lVar4);
    if (lVar3 != 0) {
      FreeGameMemory(lVar3);
    }
  }
  uVar2 = *(ushort *)(param_2 + 0x6a);
  if ((ulonglong)uVar2 != 0) {
    lVar3 = *(longlong *)(param_2 + 0x60);
    lVar4 = 0x10;
    do {
      FUN_143b1c110(lVar3 + lVar4);
      lVar1 = (ulonglong)uVar2 * -0x70 + 0x70 + lVar4;
      lVar4 = lVar4 + 0x70;
    } while (lVar1 != 0x10);
    if (lVar3 != 0) {
      FreeGameMemory(lVar3);
    }
  }
  *(undefined4 *)(param_2 + 0x34) = 0;
  if (*(longlong *)(param_2 + 0x38) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  if ((*(short *)(param_2 + 0x2a) != 0) && (*(longlong *)(param_2 + 0x20) != 0)) {
    FreeGameMemory();
  }
  if ((-1 < *(char *)(param_2 + 0x17)) && (*(longlong *)*(undefined1 (*) [16])(param_2 + 8) != 0)) {
    FreeGameMemory();
  }
  *(undefined1 (*) [16])(param_2 + 8) = ZEXT816(0);
  return;
}

