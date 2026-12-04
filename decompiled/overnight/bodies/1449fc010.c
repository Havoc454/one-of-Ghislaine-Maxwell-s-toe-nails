/* 1449fc010 | Ghidra decompilation */

void FUN_1449fc010(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  int iVar6;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  lVar1 = *param_1;
  if ((*(byte *)(lVar1 + 0x59) & 1) == 0) {
    FUN_1405d4290(lVar1);
  }
  else {
    FUN_141b6e120(lVar1);
  }
  FUN_1405d4210(lVar1,0);
  *(undefined4 *)(lVar1 + 0x94) = uRam000000014a943788;
  *(undefined4 *)(lVar1 + 0x4c) = 0;
  *(byte *)(lVar1 + 0x5c) = *(byte *)(lVar1 + 0x5c) | 8;
  FUN_1405d4390(lVar1);
  FUN_1405d41a0(*(undefined8 *)(lVar1 + 0x10),*(undefined4 *)(*(longlong *)(lVar1 + 8) + 0x30));
  FUN_1405d4fa0(lVar1);
  iVar3 = FUN_144ec0390(*(undefined4 *)(lVar1 + 0x60));
  if (iVar3 != -1) {
    iVar6 = (int)*(short *)(**(longlong **)
                              (*(longlong *)(*(longlong *)(lVar1 + 0x10) + 0x20) + 0xf8) +
                           (longlong)iVar3 * 2);
    if (-1 < iVar6) {
      lVar5 = FUN_144e25990(*(undefined4 *)(*(longlong *)(lVar1 + 0x10) + 0x9c));
      uVar4 = FUN_144e25cf0(*(undefined8 *)(lVar5 + 0x18),iVar6);
      if ((short)uVar4 != -1) {
        lVar1 = *(longlong *)(lVar1 + 0x10);
        cVar2 = FUN_140f82610(*(undefined4 *)(lVar1 + 0x9c),uVar4);
        if (cVar2 != '\0') {
          uStack_28 = 0;
          uStack_20 = 0;
          Call_1402e5b80_142b89070(lVar1,iVar3,uRam000000014aaec040,1,&uStack_28,9,0x1ffff);
        }
      }
    }
  }
  return;
}

