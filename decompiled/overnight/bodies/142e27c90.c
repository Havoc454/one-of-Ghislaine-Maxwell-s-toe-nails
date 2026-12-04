/* 142e27c90 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144885220) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142e27c90(uint *param_1,undefined8 param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 unaff_RBX;
  undefined8 unaff_RSI;
  undefined8 unaff_RDI;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if (((((~uVar2 & *(uint *)(_DAT_14abbe8c8 + 6)) == 0) &&
         ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) && (*_DAT_14abbe8c8 != 0)) &&
       (lVar6 = *_DAT_14abbe8c8 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe8c8[1]),
       (*(uint *)(lVar6 + 0xb4) & 0x3e) == 0xe)) {
      lVar5 = FUN_144e591d0(*(undefined4 *)(param_3 + 0x9c));
      if ((lVar5 != 0) && (*(char *)(lVar5 + 0x70) != '\0')) {
        *(undefined1 *)(lVar5 + 0x70) = 0;
      }
      FUN_1448926b0(param_3,lVar6);
      cVar3 = FUN_144f4e390(lVar6);
      if (cVar3 == '\0') {
        JumpTo_144885a90_144885a50(param_3);
      }
      lVar6 = FUN_144db6340(*(undefined4 *)(lVar6 + 0x9c));
      if (*(short *)(lVar6 + 0x6fc) != -1) {
        return;
      }
      lVar6 = FUN_144fdf400(*(undefined4 *)(param_3 + 0x9c));
      if (lVar6 != 0) {
        FUN_1404dfa80(lVar6,1);
      }
      FUN_14056abd0(param_3,1,0,1,unaff_RBX,unaff_RDI,unaff_RSI);
      plVar4 = (longlong *)FUN_1450bb780(*(undefined4 *)(param_3 + 0x9c));
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x1d8))(plVar4,1,0,0);
      }
      FUN_145269d30(param_3);
      lVar6 = FUN_144e29d40(*(undefined4 *)(param_3 + 0x9c));
      if (lVar6 != 0) {
        *(byte *)(lVar6 + 0x6b) = *(byte *)(lVar6 + 0x6b) | 1;
      }
      lVar6 = FUN_1403ddb40(*(undefined4 *)(param_3 + 0x9c));
      if (lVar6 == 0) {
        return;
      }
      FUN_1403dd960(lVar6,4,1);
      FUN_1403dd960(lVar6,1,1);
      *(uint *)(lVar6 + 0x10) = *(uint *)(lVar6 + 0x10) & 0xffffffbf | 0x40;
      return;
    }
  }
  return;
}

