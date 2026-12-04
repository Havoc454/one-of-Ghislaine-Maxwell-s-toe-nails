/* 1433a3a90 | Ghidra decompilation */

void FUN_1433a3a90(void)

{
  longlong lVar1;
  longlong *plVar2;
  char cVar3;
  undefined8 uVar4;
  
  plVar2 = plRam0000000148759d30;
  uRam0000000148759d38 = 0;
  uRam0000000148759d40 = 0;
  if (plRam0000000148759d30 != (longlong *)0x0) {
    cVar3 = FUN_1451e1790(plRam0000000148759d30);
    if (cVar3 != '\0') {
      FUN_142219970(plVar2);
    }
    (**(code **)(*plVar2 + 0x40))(plVar2,1);
    plRam0000000148759d30 = (longlong *)0x0;
  }
  plVar2 = plRam0000000148759d18;
  if (plRam0000000148759d18 != (longlong *)0x0) {
    cVar3 = FUN_1451e1790(plRam0000000148759d18);
    if (cVar3 != '\0') {
      FUN_142219970(plVar2);
    }
    (**(code **)(*plVar2 + 0x40))(plVar2,1);
    plRam0000000148759d18 = (longlong *)0x0;
  }
  lVar1 = lRam0000000148759d28;
  if (lRam0000000148759d28 != 0) {
    uVar4 = FUN_144fc99c0(0,0);
    FUN_140093420(uVar4,lVar1);
    lRam0000000148759d28 = 0;
  }
  lVar1 = lRam0000000148759d10;
  if (lRam0000000148759d10 != 0) {
    uVar4 = FUN_144fc99c0(0,0);
    FUN_140093420(uVar4,lVar1);
    lRam0000000148759d10 = 0;
  }
  lVar1 = lRam0000000148759d20;
  if (lRam0000000148759d20 != 0) {
    uVar4 = FUN_144fc99c0(0,0);
    FUN_140093420(uVar4,lVar1);
    lRam0000000148759d20 = 0;
  }
  lVar1 = lRam0000000148759d08;
  if (lRam0000000148759d08 != 0) {
    uVar4 = FUN_144fc99c0(0,0);
    FUN_140093420(uVar4,lVar1);
    lRam0000000148759d08 = 0;
  }
  return;
}

