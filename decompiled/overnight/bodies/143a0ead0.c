/* 143a0ead0 | Ghidra decompilation */

void FUN_143a0ead0(undefined8 param_1,longlong param_2)

{
  undefined1 (*pauVar1) [32];
  undefined4 *puVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  undefined1 auVar6 [32];
  
  uVar3 = *(uint *)(param_2 + 0xdc);
  if (-1 < (int)uVar3) {
    AcquireRecursiveGameLock(0x14ab8ffe0);
    if (uVar3 < (uint)(iRam000000014ab8ffd4 * 0x80)) {
      lVar4 = *(longlong *)(lRam000000014ab8ffd8 + (ulonglong)(uVar3 >> 7) * 8);
      iVar5 = *(int *)(lVar4 + 4 + (ulonglong)(uVar3 & 0x7f) * 0xc);
      if (0 < iVar5) {
        puVar2 = (undefined4 *)(lVar4 + (ulonglong)(uVar3 & 0x7f) * 0xc);
        iVar5 = iVar5 + -1;
        puVar2[1] = iVar5;
        if (iVar5 == 0) {
          *puVar2 = 0;
        }
      }
    }
    FUN_144d9dab0(0x14ab8ffe0);
    *(undefined4 *)(param_2 + 0xdc) = 0xffffffff;
  }
  if (((0.0 < *(float *)(param_2 + 0xac)) && ((*(byte *)(param_2 + 0x11a) & 8) == 0)) &&
     (*(longlong *)(param_2 + 0xc0) != 0)) {
    FUN_140f19000(*(longlong *)(param_2 + 0xc0),0);
  }
  pauVar1 = (undefined1 (*) [32])(param_2 + 0x10);
  if (((*(longlong *)(param_2 + 0xc0) != 0) && (*(longlong *)(param_2 + 0x60) != 0)) &&
     (*(undefined1 (**) [32])(*(longlong *)(param_2 + 0x60) + 0xb8) == pauVar1)) {
    FUN_140f19070(*(longlong *)(param_2 + 0xc0));
  }
  *(undefined8 *)(param_2 + 0xe8) = 0;
  *(undefined1 (*) [16])(param_2 + 0x50) = ZEXT816(0);
  *(undefined8 *)(param_2 + 0xc0) = 0;
  *(undefined4 *)(param_2 + 0xe0) = 0x3fff;
  *(undefined4 *)(param_2 + 0x110) = 0xffffffff;
  *(undefined2 *)(param_2 + 0x118) = 0xffff;
  *(byte *)(param_2 + 0x11a) = *(byte *)(param_2 + 0x11a) & 0xf4;
  if (*(longlong *)(param_2 + 0x68) != 0) {
    FUN_1415ad860(pauVar1,0);
    *(undefined8 *)(param_2 + 0x68) = 0;
  }
  *(undefined8 *)(param_2 + 0x88) = 0;
  auVar6 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0x30) = auVar6;
  *pauVar1 = auVar6;
  auVar6 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0x40) = auVar6;
  lVar4 = *(longlong *)(param_2 + 0x60);
  if ((lVar4 != 0) && (*(undefined1 (**) [32])(lVar4 + 0xb8) == pauVar1)) {
    *(undefined8 *)(lVar4 + 0xb8) = 0;
  }
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(undefined8 *)(param_2 + 0x70) = 0;
  *(undefined1 (*) [32])(param_2 + 0x90) = auVar6;
  *(undefined4 *)(param_2 + 0xb0) = 0;
  *(byte *)(param_2 + 0xb4) = *(byte *)(param_2 + 0xb4) & 0x83;
  *(byte *)(param_2 + 0xb5) = *(byte *)(param_2 + 0xb5) & 0xfe;
  return;
}

