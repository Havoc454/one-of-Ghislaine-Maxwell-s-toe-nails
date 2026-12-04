/* 1434f8350 | Ghidra decompilation */

void FUN_1434f8350(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined8 uStack_18;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    uVar1 = FUN_144d9e2f0(*(undefined8 *)(param_2 + 8),0x88f29488);
    FUN_144debac0(&uStack_18,uVar1);
    uVar2 = FUN_144f21480(uStack_18,0);
    *(undefined1 *)(param_1 + 0x1fc) = uVar2;
    *(undefined1 *)(param_1 + 0x1fd) = 1;
  }
  return;
}

