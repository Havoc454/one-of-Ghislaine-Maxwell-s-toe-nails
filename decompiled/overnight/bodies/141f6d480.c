/* 141f6d480 | Ghidra decompilation */

void FUN_141f6d480(undefined8 param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined4 uStack_e;
  undefined2 uStack_a;
  
  if (*param_2 == 0) {
    uStack_e = 0xffffffff;
    uStack_a = 0xffff;
    (*(code *)param_2[1])(uRam000000014751f5c0,&uStack_e,5,0);
  }
  else {
    uStack_e = 0xffffffff;
    uStack_a = 0xffff;
    (*(code *)param_2[1])();
  }
  if (*param_2 == 0) {
    uStack_e = 0xffffffff;
    uStack_a = 0xffff;
    (*(code *)param_2[1])(uRam000000014751f5d0,&uStack_e,5,0);
  }
  else {
    uStack_e = 0xffffffff;
    uStack_a = 0xffff;
    (*(code *)param_2[1])();
  }
  uVar1 = FUN_144feae70();
  if (*param_2 == 0) {
    uStack_e = 0xffffffff;
    uStack_a = 0xffff;
    (*(code *)param_2[1])(uVar1,&uStack_e,1,1);
  }
  else {
    uStack_e = 0xffffffff;
    uStack_a = 0xffff;
    (*(code *)param_2[1])(*param_2,uVar1,&uStack_e,1,1);
  }
  return;
}

