/* 1446bc500 | Ghidra decompilation */

undefined8 FUN_1446bc500(longlong *param_1)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = FUN_1450e1520(*(undefined4 *)(*param_1 + 0x9c));
  if (lVar2 != 0) {
    plVar3 = (longlong *)FUN_140a479b0(param_1 + 1,0);
    if (*plVar3 == 0) {
      return 0;
    }
    if (plVar3[1] == 0) {
      return 0;
    }
    cVar1 = Call_1405332f0_140a4ab00(lVar2 + 0x10,plVar3,0,param_1 + 5);
    if (cVar1 == '\0') {
      return 0;
    }
    plVar3 = (longlong *)FUN_140a479b0(param_1 + 1,1);
    if (((*plVar3 == 0) || (plVar3[1] == 0)) ||
       (cVar1 = Call_1405332f0_140a4ab00(lVar2 + 0x10,plVar3,1,param_1 + 5), cVar1 != '\0')) {
      return 1;
    }
  }
  return 0;
}

