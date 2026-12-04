/* 142724540 | Ghidra decompilation */

void FUN_142724540(undefined8 param_1,undefined1 (*param_2) [16])

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  
  ReleaseGameString((GameString16 *)(param_2[9] + 8));
  if ((*(short *)(param_2[9] + 2) != 0) && (*(longlong *)(param_2[8] + 8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2[7] + 10) != 0) && (*(longlong *)param_2[7] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2[6] + 10) != 0) && (*(longlong *)param_2[6] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2[5] + 10) != 0) && (*(longlong *)param_2[5] != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)(param_2[4] + 10);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)param_2[4];
    lVar3 = 0;
    do {
      ReleaseGameString((GameString16 *)(lVar2 + lVar3));
      lVar3 = lVar3 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar3);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  uVar1 = *(ushort *)(param_2[3] + 10);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)param_2[3];
    lVar3 = 0;
    do {
      ReleaseGameString((GameString16 *)(lVar2 + lVar3));
      lVar3 = lVar3 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar3);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  uVar1 = *(ushort *)(param_2[2] + 10);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)param_2[2];
    lVar3 = 0;
    do {
      ReleaseGameString((GameString16 *)(lVar2 + lVar3));
      lVar3 = lVar3 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar3);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  if (*(short *)(param_2[1] + 10) != 0) {
    FUN_141bef740(*(undefined8 *)param_2[1]);
  }
  if ((-1 < (char)(*param_2)[0xf]) && (*(longlong *)*param_2 != 0)) {
    FreeGameMemory();
  }
  *param_2 = ZEXT816(0);
  return;
}

