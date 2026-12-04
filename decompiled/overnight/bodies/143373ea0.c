/* 143373ea0 | Ghidra decompilation */

void FUN_143373ea0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uStack_18;
  
  lVar1 = *param_1;
  uStack_18 = lVar1;
  FUN_144e3ab00(param_2,&uStack_18,FUN_143373e90);
  lVar1 = *(longlong *)(lVar1 + 0x110);
  if (*param_2 == 0) {
    uStack_18 = CONCAT44(CONCAT22(uStack_18._6_2_,*(undefined2 *)(lVar1 + 0x16)),
                         *(undefined4 *)(lVar1 + 0x12));
    (*(code *)param_2[1])(*(undefined8 *)(lVar1 + 8),&uStack_18,1,0);
  }
  else {
    uStack_18 = CONCAT44(CONCAT22(uStack_18._6_2_,*(undefined2 *)(lVar1 + 0x16)),
                         *(undefined4 *)(lVar1 + 0x12));
    (*(code *)param_2[1])();
  }
  lVar1 = *(longlong *)(lRam000000014a9253c8 + 0x28);
  if (*param_2 == 0) {
    uStack_18 = CONCAT44(CONCAT22(uStack_18._6_2_,*(undefined2 *)(lVar1 + 0x16)),
                         *(undefined4 *)(lVar1 + 0x12));
    (*(code *)param_2[1])(*(undefined8 *)(lVar1 + 8),&uStack_18,1,0);
  }
  else {
    uStack_18 = CONCAT44(CONCAT22(uStack_18._6_2_,*(undefined2 *)(lVar1 + 0x16)),
                         *(undefined4 *)(lVar1 + 0x12));
    (*(code *)param_2[1])();
  }
  return;
}

