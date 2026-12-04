/* 144d30af0 | Ghidra decompilation */

void FUN_144d30af0(undefined8 param_1,undefined8 param_2,longlong param_3,uint *param_4,
                  undefined4 param_5,undefined8 param_6)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_3 + 0x10);
  FUN_141496ff0(lVar1 + 0x40,0,param_5,param_6);
  uVar2 = *(undefined8 *)(lVar1 + 0x40);
  if (9 < (*param_4 & 0x1e)) {
    if ((*param_4 >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(param_4);
    }
  }
  *param_4 = *param_4 & 0xffffffe0 | 3;
  param_4[4] = (uint)uVar2;
  return;
}

