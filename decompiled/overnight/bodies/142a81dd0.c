/* 142a81dd0 | Ghidra decompilation */

void FUN_142a81dd0(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 uStack_49;
  longlong *plStack_48;
  undefined1 *puStack_40;
  code *pcStack_38;
  code *pcStack_30;
  code *pcStack_28;
  
  lVar1 = *param_1;
  lVar5 = param_1[1];
  iVar3 = FUN_142a81de0(*(undefined4 *)(lVar1 + 0xb8c),*(undefined8 *)(lVar1 + 0xb90),(int)lVar5);
  if ((iVar3 != -1) && (plVar4 = (longlong *)FUN_14169da90((int)lVar5), plVar4 != (longlong *)0x0))
  {
    lVar5 = FUN_14185a070(*(undefined8 *)(lVar1 + 0xb90),iVar3);
    plStack_48 = (longlong *)0x0;
    if (*(char *)(lVar5 + 0x20) == '\x01') {
      uVar6 = (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_1419d49e0(plVar4,uVar6,&plStack_48,uRam00000001469735f0);
      plVar4 = plStack_48;
      if (plStack_48 == (longlong *)0x0) {
        return;
      }
      puStack_40 = &uStack_49;
      pcStack_38 = FUN_142a81e20;
      pcStack_30 = NoOp_140004380;
      pcStack_28 = NoOp_140004380;
      FUN_14059c060(plStack_48);
    }
    *(longlong **)(lVar5 + 0x18) = plVar4;
    FUN_140669dd0(plVar4);
    cVar2 = FUN_141998580(lVar1 + 0x18,plVar4,0xffffffff);
    if (cVar2 != '\0') {
      puStack_40 = &uStack_49;
      pcStack_38 = FUN_142a81e30;
      pcStack_30 = NoOp_140004380;
      pcStack_28 = NoOp_140004380;
      FUN_14059c060(plVar4);
    }
  }
  return;
}

