/* 143ed3de0 | Ghidra decompilation */

void FUN_143ed3de0(undefined8 param_1,undefined1 (*param_2) [16])

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  
  ReleaseGameString((GameString16 *)(param_2[0x1a] + 8));
  ReleaseGameString((GameString16 *)(param_2[0x19] + 8));
  uVar1 = *(ushort *)(param_2[0x19] + 2);
  if ((ulonglong)uVar1 != 0) {
    lVar2 = *(longlong *)(param_2[0x18] + 8);
    lVar3 = 0;
    do {
      FUN_143ed3230(lVar2 + lVar3);
      lVar3 = lVar3 + 0x1b8;
    } while ((ulonglong)uVar1 * 0x1b8 != lVar3);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  uVar1 = *(ushort *)(param_2[0x18] + 2);
  if ((ulonglong)uVar1 != 0) {
    lVar2 = *(longlong *)(param_2[0x17] + 8);
    lVar3 = 0;
    do {
      FUN_143ed3230(lVar2 + lVar3);
      lVar3 = lVar3 + 0x1b8;
    } while ((ulonglong)uVar1 * 0x1b8 != lVar3);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  uVar1 = *(ushort *)(param_2[0x17] + 2);
  if ((ulonglong)uVar1 != 0) {
    lVar2 = *(longlong *)(param_2[0x16] + 8);
    lVar3 = 0;
    do {
      FUN_143ed3230(lVar2 + lVar3);
      lVar3 = lVar3 + 0x1b8;
    } while ((ulonglong)uVar1 * 0x1b8 != lVar3);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  uVar1 = *(ushort *)(param_2[0x16] + 2);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)(param_2[0x15] + 8);
    lVar3 = 0;
    do {
      ReleaseGameString((GameString16 *)(lVar2 + lVar3));
      lVar3 = lVar3 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar3);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  ReleaseGameString((GameString16 *)(param_2[0x14] + 8));
  ReleaseGameString((GameString16 *)(param_2[0x13] + 8));
  ReleaseGameString((GameString16 *)(param_2[0x12] + 8));
  ReleaseGameString((GameString16 *)(param_2[0x11] + 8));
  ReleaseGameString((GameString16 *)(param_2 + 0x10));
  ReleaseGameString((GameString16 *)(param_2[0xe] + 8));
  ReleaseGameString((GameString16 *)(param_2[0xc] + 8));
  ReleaseGameString((GameString16 *)(param_2[0xb] + 8));
  ReleaseGameString((GameString16 *)(param_2 + 8));
  ReleaseGameString((GameString16 *)(param_2 + 6));
  ReleaseGameString((GameString16 *)(param_2 + 5));
  ReleaseGameString((GameString16 *)(param_2 + 4));
  ReleaseGameString((GameString16 *)(param_2 + 2));
  ReleaseGameString((GameString16 *)(param_2 + 1));
  if ((-1 < (char)(*param_2)[0xf]) && (*(longlong *)*param_2 != 0)) {
    FreeGameMemory();
  }
  *param_2 = ZEXT816(0);
  return;
}

