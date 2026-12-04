/* 143a1a170 | Ghidra decompilation */

ulonglong FUN_143a1a170(ulonglong param_1)

{
  char cVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined8 uStack_18;
  
  if (param_1 < 0x20000) {
    uVar2 = FUN_144fc99c0(0,0);
    uVar3 = FUN_144fac3c0(uVar2,param_1,0x20);
  }
  else {
    lVar4 = (longlong)iRam0000000149dc6e48;
    if (*(longlong *)(lVar4 * 8 + 0x149dc6e50) == -1) {
      *(ulonglong *)(lVar4 * 8 + 0x149dc6e50) = param_1;
      return 0xffffffffffffffff;
    }
    uVar3 = *(ulonglong *)(lVar4 * 8 + 0x149dc6e70);
    iRam0000000149dc6e48 = iRam0000000149dc6e48 + 1;
    if (uVar3 == 0) {
      uStack_18 = 0xfffffff;
      FUN_141420e90(&uStack_18,param_1,1,uRam0000000146d30fe6,0);
      while (cVar1 = JumpTo_144e7ac10_1455347e0(&uStack_18), cVar1 == '\0') {
        FUN_14092eca0(1);
      }
      AcquireRecursiveGameLock(0x149165a00);
      uVar3 = FUN_140f83c30(&uStack_18);
      if (uRam0000000149165a24 == uRam0000000149165a20) {
        uVar6 = 1;
        if (1 < uRam0000000149165a24) {
          uVar6 = uRam0000000149165a24 >> 1;
        }
        FUN_141784040(0x149165a20,uVar6 + uRam0000000149165a24);
      }
      uVar6 = uRam0000000149165a24 + 1;
      if (lRam0000000149165a28 != 0) {
        uVar5 = (ulonglong)uRam0000000149165a24;
        uRam0000000149165a24 = uRam0000000149165a24 + 1;
        FUN_1417840f0(lRam0000000149165a28 + uVar5 * 8,&uStack_18);
        uVar6 = uRam0000000149165a24;
      }
      uRam0000000149165a24 = uVar6;
      FUN_144d9dab0(0x149165a00);
      FUN_1406b9940(&uStack_18);
      FUN_144fefc30(&uStack_18);
    }
  }
  return -(ulonglong)(uVar3 == 0) | uVar3;
}

