/* 143df4df0 | Ghidra decompilation */

void FUN_143df4df0(undefined8 *param_1)

{
  longlong lVar1;
  byte bVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  int iStack_24;
  
  plVar7 = *(longlong **)*param_1;
  *(undefined1 *)((longlong)plVar7 + 0x12) = 6;
  bVar2 = *(byte *)((longlong)plVar7 + 0x13);
  plVar5 = plVar7;
  if ((bVar2 & 1) != 0) {
    do {
      plVar7 = (longlong *)plVar5[4];
      if (*(int *)(*plVar7 + 0x1c) == -0x7fffffec) {
        return;
      }
      lVar3 = *plVar5;
      uVar6 = 1L << ((ulonglong)*(byte *)(lVar3 + 0x72) & 0x3f) & 0xff;
      if (*(byte *)(lVar3 + 0x72) == 3) {
        uVar6 = 0x10;
      }
      lVar1 = (longlong)plVar5 + uVar6 + 0x18;
      FUN_140bccb60(plVar7,lVar1,
                    (*(int *)(lVar3 + 0x70) - (uint)*(byte *)(lVar3 + 0x73) & 0xffff) +
                    (((int)plVar5 + 0x18) - (int)lVar1));
      *(undefined1 *)((longlong)plVar7 + 0x12) = 6;
      bVar2 = *(byte *)((longlong)plVar7 + 0x13);
      plVar5 = plVar7;
    } while ((bVar2 & 1) != 0);
  }
  if (((((bVar2 & 0x10) != 0) && (FUN_1454bfed0(&iStack_24,(int)plVar7[1]), iStack_24 != 0)) &&
      (lVar3 = FUN_144f61f30(), lVar3 != 0)) && (*(char *)(lVar3 + 0x344) != '\a')) {
    uVar4 = FUN_144f61f30(iStack_24);
    FUN_140dd2dd0(uVar4,plVar7);
  }
  return;
}

