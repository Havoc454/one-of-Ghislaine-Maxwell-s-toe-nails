/* 1431f7480 | Ghidra decompilation */

void thunk_FUN_1431f7490(longlong *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  if (param_1 != (longlong *)0x0) {
    plVar1 = param_1 + 0x86d;
    FUN_1411da740(plVar1,1);
    if (*param_1 != 0) {
      uVar2 = FUN_144e6ea40(*(undefined4 *)(*param_1 + 0x9c));
      uVar2 = AddressAt_40_144e6e9f0(uVar2);
      FUN_1402191e0(uVar2,0x11fcd7457);
      uStack_19 = 0xff;
      FUN_140ac7480(uVar2,0xe086ec28,FUN_1431f7420,*plVar1,&uStack_19);
      uStack_1a = 0xff;
      FUN_140ac7480(uVar2,0x7e05492b,thunk_FUN_1431f7490,*plVar1,&uStack_1a);
      return;
    }
  }
  return;
}

