/* 1440d6ba0 | Ghidra decompilation */

void FUN_1440d6ba0(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined1 auStack_38 [16];
  
  if (*param_1 != 0) {
    lVar2 = FUN_144e29d60(*(undefined4 *)(*param_1 + 0x9c));
    if (lVar2 != 0) {
      FUN_14128acf0(lVar2 + 0x10,0);
      uVar1 = *(ulonglong *)(lVar2 + 0x78);
      *(ulonglong *)(lVar2 + 0x78) = uVar1 & 0xffffffffffffff7f;
      FUN_140dde1d0(*(undefined8 *)(lVar2 + 8),*(undefined1 *)(lVar2 + 0x84),auStack_38);
      (**(code **)(*(longlong *)(lVar2 + 0x10) + 0x10))(lVar2 + 0x10,auStack_38);
      *(ulonglong *)(lVar2 + 0x78) =
           *(ulonglong *)(lVar2 + 0x78) & 0xffffffffffffff7f | (ulonglong)((uint)uVar1 & 0x80);
    }
  }
  return;
}

