/* 142474620 | Ghidra decompilation */

void FUN_142474620(longlong param_1)

{
  undefined2 *puVar1;
  longlong lVar2;
  
  if (param_1 == 0) {
    puVar1 = (undefined2 *)0x1475e7800;
  }
  else {
    lVar2 = 0;
    do {
      if (*(short *)(param_1 + lVar2) == 0) break;
      *(short *)(lVar2 + 0x1475e7800) = *(short *)(param_1 + lVar2);
      lVar2 = lVar2 + 2;
    } while (lVar2 != 0x1fe);
    puVar1 = (undefined2 *)(lVar2 + 0x1475e7800);
  }
  *puVar1 = 0;
  return;
}

