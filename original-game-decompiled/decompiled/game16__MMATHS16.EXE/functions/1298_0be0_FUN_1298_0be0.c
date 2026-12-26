
/* ==== FUN_1298_0be0 @ 1298:0be0 ==== 
 * signature: undefined __stdcall16far FUN_1298_0be0(void)
 * body: 1298:0be0-1298:0d54
 */

undefined4 __stdcall16far FUN_1298_0be0(uint param_1,uint param_2,ulong param_3,ulong param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  bool bVar5;
  
  uVar2 = *(undefined4 *)&DAT_1610_0020;
  *(uint *)&DAT_1610_0020 = *(uint *)&DAT_1610_0020 & ~(uint)param_4;
  *(uint *)&DAT_1610_0022 = *(uint *)&DAT_1610_0022 & ~param_4._2_2_;
  *(ulong *)&DAT_1610_0020 = *(ulong *)&DAT_1610_0020 | param_3 & param_4;
  if ((param_2 & 0x20) != 0) {
    *(uint *)0x5a8 = (uint)((param_1 & 0x20) != 0);
  }
  if ((param_2 & 0x10) != 0) {
    *(uint *)&DAT_1610_0662 = (uint)((param_1 & 0x10) != 0);
  }
  if ((param_2 & 1) != 0) {
    *(uint *)&DAT_1610_07ec = (uint)((param_1 & 1) == 0);
  }
  if ((param_2 & 2) != 0) {
    bVar5 = (param_1 & 2) != 0;
    if (*(int *)((int)(undefined4 *)&DAT_1610_07f2 + 2) != 0 || *(int *)&DAT_1610_07f2 != 0) {
      uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
      iVar3 = (int)*(undefined4 *)&DAT_1610_07f2;
      if ((bool)*(char *)(iVar3 + 0x109) != bVar5) {
        pbVar1 = (byte *)(iVar3 + 0x40);
        *pbVar1 = *pbVar1 | 1;
      }
      *(bool *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x109) = bVar5;
    }
  }
  if ((param_2 & 4) != 0) {
    *(uint *)0x7e8 = (uint)((param_1 & 4) != 0);
  }
  if ((param_2 & 8) != 0) {
    *(uint *)&DAT_1610_055c = (uint)((param_1 & 8) != 0);
  }
  if ((param_2 & 0x1000) != 0) {
    *(uint *)0x608 = (uint)((param_1 & 0x1000) != 0);
  }
  if ((param_2 & 0x2000) != 0) {
    *(uint *)0x606 = (uint)((param_1 & 0x2000) != 0);
  }
  if ((param_2 & 0x40) != 0) {
    *(uint *)0x604 = (uint)((param_1 & 0x40) != 0);
  }
  if ((param_2 & 0x80) != 0) {
    *(uint *)0x7ea = (uint)((param_1 & 0x80) != 0);
  }
  if ((param_2 & 0x100) != 0) {
    *(uint *)&DAT_1610_055e = (uint)((param_1 & 0x100) != 0);
  }
  if ((param_2 & 0x4000) != 0) {
    *(uint *)&DAT_1610_00c0 = (uint)((param_1 & 0x4000) != 0);
  }
  if ((param_2 & 0x8000) != 0) {
    *(uint *)&DAT_1610_1450 = (uint)((param_1 & 0x8000) != 0);
  }
  if ((param_2 & 0x200) != 0) {
    *(uint *)0x60e = (uint)((param_1 & 0x200) != 0);
  }
  return uVar2;
}


