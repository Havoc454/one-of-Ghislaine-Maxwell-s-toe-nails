/* 143a0d950 | Ghidra decompilation */

void FUN_143a0d950(undefined8 param_1,longlong param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  
  FUN_141b27c10(param_2,0);
  *(undefined8 *)(param_2 + 0x90) = 0x1ffff;
  *(undefined4 *)(param_2 + 0xa0) = 0x1ffff;
  *(undefined8 *)(param_2 + 0xb0) = 0;
  *(undefined8 *)(param_2 + 0xb8) = 0;
  if ((*(byte *)(param_2 + 0x124) & 4) == 0) {
    *(undefined4 *)(param_2 + 0x110) = 0xffffffff;
  }
  uVar2 = *(uint *)(param_2 + 0x5c);
  if (-1 < (int)uVar2) {
    AcquireRecursiveGameLock(0x14ab8ffe0);
    if (uVar2 < (uint)(iRam000000014ab8ffd4 * 0x80)) {
      lVar3 = *(longlong *)(lRam000000014ab8ffd8 + (ulonglong)(uVar2 >> 7) * 8);
      iVar4 = *(int *)(lVar3 + 4 + (ulonglong)(uVar2 & 0x7f) * 0xc);
      if (0 < iVar4) {
        puVar1 = (undefined4 *)(lVar3 + (ulonglong)(uVar2 & 0x7f) * 0xc);
        iVar4 = iVar4 + -1;
        puVar1[1] = iVar4;
        if (iVar4 == 0) {
          *puVar1 = 0;
        }
      }
    }
    FUN_144d9dab0(0x14ab8ffe0);
  }
  *(undefined4 *)(param_2 + 0x50) = 0x7fc00000;
  *(undefined4 *)(param_2 + 0x54) = 0x7fc00000;
  *(undefined4 *)(param_2 + 0x58) = 0x7fc00000;
  *(undefined4 *)(param_2 + 0x5c) = 0x7fc00000;
  *(undefined4 *)(param_2 + 0x124) = 0;
  return;
}

