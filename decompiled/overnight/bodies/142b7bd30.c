/* 142b7bd30 | Ghidra decompilation */

void FUN_142b7bd30(undefined8 *param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  
  pauVar2 = (undefined1 (*) [16])*param_1;
  auVar1 = *param_2;
  auVar3 = vminps_avx(auVar1,*pauVar2);
  *pauVar2 = auVar3;
  auVar1 = vmaxps_avx(auVar1,pauVar2[1]);
  pauVar2[1] = auVar1;
  return;
}

