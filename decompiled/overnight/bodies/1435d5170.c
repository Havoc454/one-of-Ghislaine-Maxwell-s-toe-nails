/* 1435d5170 | Ghidra decompilation */

void FUN_1435d5170(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  ushort in_stack_ffffffffffffffb8;
  undefined1 uStack_2d;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined4 uStack_26;
  undefined2 uStack_22;
  
  FUN_144e3ab00(param_2,&uStack_2d,&UNK_1435d4c50);
  uVar2 = FUN_144e6cf90(0x148d3b938);
  if (*param_2 == 0) {
    uStack_2c = 0xffffffff;
    uStack_28 = 0xffff;
    (*(code *)param_2[1])(*(undefined8 *)((ulonglong)uVar2 * 8 + 0x148d3b938),&uStack_2c,1,0);
  }
  else {
    in_stack_ffffffffffffffb8 = in_stack_ffffffffffffffb8 & 0xff00;
    uStack_26 = 0xffffffff;
    uStack_22 = 0xffff;
    (*(code *)param_2[1])();
  }
  lVar1 = *(longlong *)(lRam0000000146b526f0 + 8);
  uVar2 = *(uint *)(lRam0000000146b526f0 + 4);
  if (uVar2 != 0) {
    lVar4 = 0;
    do {
      if ((((*(longlong *)(lVar1 + lVar4) == 0) || (*(int *)(lVar1 + 0x38 + lVar4) == 0)) &&
          (lVar3 = *(longlong *)(lVar1 + 0x20 + lVar4), lVar3 != 0)) &&
         (*(longlong *)(lVar1 + 0x30 + lVar4) != 0)) {
        if (param_2[4] == 0) {
          in_stack_ffffffffffffffb8 = in_stack_ffffffffffffffb8 & 0xff00;
          (*(code *)param_2[5])(lVar3,0x28,5,6,in_stack_ffffffffffffffb8);
        }
        else {
          in_stack_ffffffffffffffb8 = 0;
          (*(code *)param_2[5])(param_2[4],lVar3,0x28,5,6,0);
        }
        lVar3 = (ulonglong)*(uint *)(lVar1 + 0x3c + lVar4) << 2;
        if (param_2[4] == 0) {
          in_stack_ffffffffffffffb8 = in_stack_ffffffffffffffb8 & 0xff00;
          (*(code *)param_2[5])
                    (*(undefined8 *)(lVar1 + 0x30 + lVar4),lVar3,
                     CONCAT62((int6)((ulonglong)lVar3 >> 0x10),5),1,in_stack_ffffffffffffffb8);
        }
        else {
          in_stack_ffffffffffffffb8 = 0;
          (*(code *)param_2[5])();
        }
      }
      lVar4 = lVar4 + 0x48;
    } while ((ulonglong)uVar2 * 0x48 != lVar4);
  }
  return;
}

