/* 140472e80 | Ghidra decompilation */

longlong thunk_FUN_140472e90(longlong param_1,longlong *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  int iStack_2c;
  
  lVar3 = *param_2;
  lVar4 = FUN_140472f80(*(undefined8 *)(lVar3 + 0xa0));
  if (lVar4 != 0) {
    InitObject_VTable_146675620_140472f90(lVar4,lVar3);
  }
  FUN_144ff2000(lVar4,param_2[1]);
  lVar3 = param_2[0x11];
  piVar1 = (int *)(param_1 + 0x10);
  uVar5 = FUN_1450cc250(param_2,*(undefined4 *)(param_1 + 8),piVar1);
  uVar7 = *(uint *)(param_1 + 8) >> 2 & 3;
  iStack_2c = 0;
  if (uVar7 == 2) {
    FUN_144e29610(lVar3,*piVar1,&iStack_2c);
    *(byte *)(lVar4 + 8) = *(byte *)(lVar4 + 8) | 4;
    iVar6 = iStack_2c;
  }
  else {
    iVar6 = 0;
    if ((uVar7 == 1) && (iVar2 = *piVar1, iVar2 != 0)) {
      *(byte *)(lVar4 + 8) = *(byte *)(lVar4 + 8) | 4;
      iVar6 = iVar2;
    }
  }
  FUN_140473000(lVar4,param_2[4],param_2[1],*(undefined4 *)(param_1 + 0xc),0,0,0,0,uVar5,iVar6);
  return lVar4;
}

