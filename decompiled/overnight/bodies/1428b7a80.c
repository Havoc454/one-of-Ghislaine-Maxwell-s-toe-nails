/* 1428b7a80 | Ghidra decompilation */

void thunk_FUN_1428b7a90(void)

{
  code *pcVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  
  uVar2 = uRam00000001478cb808;
  cVar3 = FUN_1451e1790(uRam00000001478cb808);
  if (cVar3 != '\0') {
    FUN_142219970(uVar2);
  }
  (**(code **)(lRam00000001478cb810 + 0x40))(uVar2,0);
  iVar4 = VirtualFree(uRam00000001478cb800,0,0x8000);
  if (iVar4 == 0) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uRam00000001478cb800 = 0;
  return;
}

