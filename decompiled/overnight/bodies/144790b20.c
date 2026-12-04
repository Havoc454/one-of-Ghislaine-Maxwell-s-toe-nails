/* 144790b20 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001424937d6) */

void FUN_144790b20(undefined8 param_1,longlong param_2,uint param_3,undefined4 param_4,
                  undefined1 param_5)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  
  lVar2 = (longlong)iRam0000000149e47994;
  if (0 < lVar2) {
    plVar3 = (longlong *)0x149e47998;
    lVar4 = lVar2;
    do {
      if (*plVar3 == param_2) {
        auVar5._8_8_ = 0;
        auVar5._0_8_ = plVar3[1];
        auVar5 = vpmaxud_avx(auVar5,ZEXT416(param_3));
        plVar3[1] = auVar5._0_8_;
        return;
      }
      plVar3 = plVar3 + 9;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  iRam0000000149e47994 = iRam0000000149e47994 + 1;
  lVar2 = lVar2 * 0x48;
  *(longlong *)(lVar2 + 0x149e47998) = param_2;
  *(uint *)(lVar2 + 0x149e479a0) = param_3;
  *(undefined4 *)(lVar2 + 0x149e479a4) = param_4;
  *(undefined4 *)(lVar2 + 0x149e479a8) = 0;
  *(undefined8 *)(lVar2 + 0x149e479b0) = 0;
  *(undefined1 *)(lVar2 + 0x149e479b8) = param_5;
  cVar1 = FUN_144df8950(param_4);
  if (cVar1 == '\0') {
    *(undefined4 *)(lVar2 + 0x149e479bc) = param_4;
    *(undefined4 *)(lVar2 + 0x149e479c0) = param_4;
    *(undefined4 *)(lVar2 + 0x149e479c4) = param_4;
    *(undefined4 *)(lVar2 + 0x149e479c8) = param_4;
    *(undefined4 *)(lVar2 + 0x149e479cc) = param_4;
    *(undefined4 *)(lVar2 + 0x149e479d0) = param_4;
    *(undefined4 *)(lVar2 + 0x149e479d4) = param_4;
    *(undefined4 *)(lVar2 + 0x149e479d8) = param_4;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000145f40580. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  memset((undefined4 *)(lVar2 + 0x149e479bc),0,0x20);
  return;
}

