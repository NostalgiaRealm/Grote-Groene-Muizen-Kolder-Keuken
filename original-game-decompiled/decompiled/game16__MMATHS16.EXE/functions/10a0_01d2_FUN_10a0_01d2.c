
/* ==== FUN_10a0_01d2 @ 10a0:01d2 ==== 
 * signature: undefined __stdcall16far FUN_10a0_01d2(void)
 * body: 10a0:01d2-10a0:028a;10a0:028c-10a0:02a0;10a0:02a2-10a0:0396;10a0:0398-10a0:03e4
 */

void __stdcall16far FUN_10a0_01d2(undefined1 *param_1,int param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined1 local_38 [18];
  undefined1 local_26 [6];
  undefined2 local_20;
  undefined1 local_1e;
  undefined2 local_1c;
  undefined4 local_1a;
  undefined2 local_16;
  int local_14;
  int local_12;
  int local_e;
  undefined1 local_c [6];
  undefined4 *local_6;
  
  if (param_1 == (undefined1 *)0x0) {
    if (*(int *)((int)*param_3 + 0x50) == -1) {
      local_6 = (undefined4 *)FUN_1090_0a3a(param_3);
      if (local_6 != (undefined4 *)0x0) {
        param_1 = (undefined1 *)CONCAT22(unaff_SS,local_38);
        uVar2 = *(undefined4 *)*(undefined4 *)((int)*local_6 + 0x10);
        uVar2 = *(undefined4 *)*(undefined4 *)((int)uVar2 + 4);
        FUN_10a0_04d2(CONCAT22((int)((ulong)uVar2 >> 0x10),(int)uVar2 + 2),local_38,unaff_SS);
      }
    }
    else {
      local_20 = *(undefined2 *)((int)*param_3 + 0x4a);
      local_1c = *(undefined2 *)((int)*param_3 + 0x50);
      local_1e = *(undefined1 *)((int)*param_3 + 0x4c);
      local_6 = (undefined4 *)*(long *)((int)*param_3 + 0x52);
      if (local_6 == (undefined4 *)0x0) {
        local_1a = 0;
        local_16 = 0;
      }
      else {
        uVar6 = (undefined2)((ulong)local_6 >> 0x10);
        puVar4 = (undefined4 *)local_6;
        if (*(int *)((int)puVar4 + 6) < 0) {
          local_1a = puVar4[9];
          local_16 = *(undefined2 *)(puVar4 + 10);
        }
        else {
          FUN_1360_0caa(local_c,unaff_SS,&local_1a,unaff_SS,puVar4[0x14]);
        }
      }
      param_1 = (undefined1 *)CONCAT22(unaff_SS,local_26);
    }
  }
  if (param_2 == 0) {
    DAT_1610_08ce = DAT_1610_08ce + -1;
    if (DAT_1610_08ce == 0) {
      FUN_1098_05d0();
      FUN_1098_09ea();
      FUN_1098_09ba();
      FUN_1040_0c64(0x2f9c,0x1608);
      FUN_1010_0592(DAT_1610_277e);
    }
  }
  else {
    if (DAT_1610_08ce == 0) {
      FUN_1010_0546((undefined4 *)&DAT_1610_277e,0x1610);
      FUN_1010_0592(*(undefined4 *)((int)*param_3 + 0x52));
      iVar5 = (int)DAT_1610_2944;
      *(undefined2 *)0x2f96 = *(undefined2 *)(iVar5 + 0x44);
      *(undefined2 *)0x2f9a = *(undefined2 *)(iVar5 + 0x4a);
      uVar3 = DAT_1610_2010;
      *(undefined1 *)0x2f98 = *(undefined1 *)(iVar5 + 0x46);
      uVar6 = DAT_1610_07f2._2_2_;
      puVar1 = (undefined2 *)((int)DAT_1610_07f2 + 0xda);
      *(undefined4 *)0x2f9c = *(undefined4 *)((int)DAT_1610_07f2 + 0xd6);
      *(undefined2 *)0x2fa0 = *puVar1;
    }
    DAT_1610_08ce = DAT_1610_08ce + 1;
    FUN_1098_05d0();
    FUN_1098_09ea();
    FUN_1098_09ba();
    FUN_1040_0c64((undefined1 *)param_1 + 0xc);
    FUN_1098_08f0(&local_14,unaff_SS);
    DAT_1610_2778 = local_e + local_14;
    DAT_1610_2776 = local_12 + local_e + local_14 + 1;
    if (DAT_1610_277a._2_2_ < DAT_1610_2778) {
      DAT_1610_277a._2_2_ = DAT_1610_2778;
    }
    if ((int)DAT_1610_277a < DAT_1610_2776) {
      DAT_1610_277a._0_2_ = DAT_1610_2776;
      return;
    }
  }
  return;
}


