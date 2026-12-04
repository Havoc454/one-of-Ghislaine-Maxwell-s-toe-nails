/* 143ccc260 | Ghidra decompilation */

void FUN_143ccc260(longlong *param_1,int param_2)

{
  if (param_2 < 0x4feb60d1) {
    if (param_2 < 0x31066c78) {
      if (param_2 == 0x6f8b58a) {
        *(uint *)(*param_1 + 0x20) = *(uint *)(*param_1 + 0x20) | 0x1000000;
        return;
      }
      if (param_2 == 0x221d9382) {
        *(uint *)(*param_1 + 0x20) = *(uint *)(*param_1 + 0x20) | 4;
        return;
      }
    }
    else if (param_2 == 0x31066c78) {
      *(uint *)(*param_1 + 0x20) = *(uint *)(*param_1 + 0x20) | 8;
    }
    else if (param_2 == 0x35c3125c) {
      *(undefined4 *)(*param_1 + 0xc) = 1;
      return;
    }
  }
  else if (param_2 < 0x754f3670) {
    if (param_2 == 0x4feb60d1) {
      *(uint *)(*param_1 + 0x20) = *(uint *)(*param_1 + 0x20) | 0x2000000;
      return;
    }
    if (param_2 == 0x660be694) {
      *(uint *)(*param_1 + 0x20) = *(uint *)(*param_1 + 0x20) | 0x10;
      return;
    }
  }
  else {
    if (param_2 == 0x754f3670) {
      *(undefined4 *)(*param_1 + 0xc) = 2;
      return;
    }
    if (param_2 == 0x791c18d6) {
      *(uint *)(*param_1 + 0x20) = *(uint *)(*param_1 + 0x20) | 0x20;
      return;
    }
  }
  return;
}

