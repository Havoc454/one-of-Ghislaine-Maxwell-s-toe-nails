/* 1432b1160 | Ghidra decompilation */

void FUN_1432b1160(undefined8 *param_1,longlong *param_2)

{
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined8 uStack_10;
  
  uStack_10 = *param_1;
  uStack_18 = 0;
  FUN_144e3ab00(param_2,&uStack_18,FUN_143278f30);
  if (lRam000000014849b890 != 0) {
    if (*param_2 == 0) {
      uStack_14 = *(undefined2 *)(lRam000000014849b890 + 0x16);
      uStack_18 = *(undefined4 *)(lRam000000014849b890 + 0x12);
      (*(code *)param_2[1])(*(undefined8 *)(lRam000000014849b890 + 8),&uStack_18,1,0);
    }
    else {
      uStack_14 = *(undefined2 *)(lRam000000014849b890 + 0x16);
      uStack_18 = *(undefined4 *)(lRam000000014849b890 + 0x12);
      (*(code *)param_2[1])();
    }
  }
  return;
}

