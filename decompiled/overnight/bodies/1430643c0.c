/* 1430643c0 | Ghidra decompilation */

void FUN_1430643c0(longlong param_1,int *param_2)

{
  undefined8 uVar1;
  char cVar2;
  byte bVar3;
  longlong lVar4;
  
  lVar4 = FUN_1403be750(*(undefined4 *)(param_1 + 0x1b0),*(undefined8 *)(param_1 + 0x1b8));
  if (lVar4 != 0) {
    uVar1 = *(undefined8 *)(param_2 + 2);
    cVar2 = FUN_1403c5dc0(uVar1);
    if ((cVar2 != '\0') && (*param_2 == 0x310701d6)) {
      cVar2 = FUN_1431a9a80(uVar1);
      if (cVar2 != '\0') {
        bVar3 = FUN_1403c5c30(uVar1);
        *(ushort *)(lVar4 + 8) = (ushort)bVar3 << 7 | *(ushort *)(lVar4 + 8) & 0xff7f;
        bVar3 = FUN_1403c5c80(uVar1);
        *(ushort *)(lVar4 + 8) = (ushort)bVar3 << 8 | *(ushort *)(lVar4 + 8) & 0xfeff;
      }
      cVar2 = FUN_1431a9ac0(uVar1);
      if (cVar2 != '\0') {
        bVar3 = FUN_1403c5c30(uVar1);
        *(ushort *)(lVar4 + 8) = (ushort)bVar3 << 9 | *(ushort *)(lVar4 + 8) & 0xfdff;
        bVar3 = FUN_1403c5c80(uVar1);
        *(ushort *)(lVar4 + 8) = (ushort)bVar3 << 10 | *(ushort *)(lVar4 + 8) & 0xfbff;
      }
    }
  }
  return;
}

