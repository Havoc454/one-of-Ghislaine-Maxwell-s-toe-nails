/* 142faf380 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142bf84d2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142faf380(longlong *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  char cVar4;
  longlong lVar5;
  
  lVar2 = *param_1;
  puVar3 = (undefined8 *)param_1[1];
  uVar1 = *(undefined4 *)(lVar2 + 0x9c);
  lVar5 = FUN_1450449c0(uVar1);
  if ((((lVar5 == 0) || ((*(uint *)(lVar2 + 0xb0) & 1) != 0)) ||
      ((*(byte *)(lVar5 + 0x10) & 1) != 0)) || (*(short *)(lVar2 + 0xc2) == 10)) {
code_r0x000142bf8565:
    if (puVar3 == (undefined8 *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x000142bf8584. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*puVar3)(puVar3,1);
    return;
  }
  lVar5 = FUN_1452feab0(uVar1);
  if ((lVar5 == 0) && (*(int *)(_DAT_1499aafb8 + 0xc) != *(int *)(_DAT_1499aafb8 + 0x10))) {
    lVar5 = FUN_1452feab0(uVar1);
    if (lVar5 == 0) {
      FUN_14052a0c0(_DAT_14ab56e30,lVar2,*(undefined2 *)(lVar2 + 0xc0),0x10018,1,1,1,1,5);
      lVar5 = FUN_1452feab0(*(undefined4 *)(lVar2 + 0x9c));
      if (lVar5 == 0) goto code_r0x000142bf8565;
    }
    FUN_1401de7d0(lVar2);
  }
  else {
    cVar4 = JumpTo_14501d390_14501d380(uVar1);
    if (cVar4 == '\0') {
      FUN_1401de7d0(lVar2);
    }
    if (lVar5 == 0) goto code_r0x000142bf8565;
  }
  (**(code **)(**(longlong **)(lVar5 + 0x70) + 0x40))(*(longlong **)(lVar5 + 0x70),puVar3,0);
                    /* WARNING: Could not recover jumptable at 0x000143b0fd9b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(lVar5 + 0x60) + 0x28))(lVar5 + 0x60);
  return;
}

