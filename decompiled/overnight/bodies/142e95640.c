/* 142e95640 | Ghidra decompilation */

void FUN_142e95640(longlong *param_1)

{
  ushort uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  
  lVar2 = *param_1;
  uVar1 = *(ushort *)(lVar2 + 0x18);
  uVar3 = FUN_1419eecd0(*(undefined8 *)(lVar2 + 0x10),uVar1,param_1[1]);
  if (-1 < (int)uVar3) {
    iVar5 = uVar1 - 1;
    if ((int)(uVar3 & 0xffff) < iVar5) {
      uVar4 = (ulonglong)(uVar3 & 0xffff);
      do {
        *(undefined4 *)(*(longlong *)(lVar2 + 0x10) + uVar4 * 4) =
             *(undefined4 *)(*(longlong *)(lVar2 + 0x10) + 4 + uVar4 * 4);
        uVar4 = uVar4 + 1;
        iVar5 = *(ushort *)(lVar2 + 0x18) - 1;
      } while ((int)uVar4 < iVar5);
    }
    *(short *)(lVar2 + 0x18) = (short)iVar5;
  }
  return;
}

