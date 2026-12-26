
/* ==== FUN_1600_15f4 @ 1600:15f4 ==== 
 * signature: undefined __stdcall16far FUN_1600_15f4(void)
 * body: 1600:15f4-1600:1720;1600:1722-1600:1798
 */

undefined2 __stdcall16far FUN_1600_15f4(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 local_18;
  undefined4 local_12;
  int *local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar1 = ((int *)param_1)[1];
  puVar2 = (undefined1 *)(*param_1 + 6);
  if ((DAT_1610_0304 == (long *)0x0) || (*DAT_1610_0304 == 0)) {
    local_12 = (undefined1 *)CONCAT22(iVar1,puVar2);
    if (DAT_1610_0302 == 0) {
      FUN_1600_15a8();
    }
    local_c = 0;
    local_e = (int *)0x1b30;
    do {
      iVar4 = 0;
      piVar3 = (int *)((char *)s__EntryPoint_1610_1b67 + 9);
      do {
        local_6._2_2_ = 0;
        local_6 = (undefined1 *)0x1bb0;
        uVar5 = local_6;
        local_18 = (int *)CONCAT22(0x1608,piVar3);
        local_a = (undefined1 *)CONCAT22(piVar3,iVar4);
        local_6._0_2_ = (int *)s__CMgrTerminate_1610_1bb0;
        do {
          puVar2[local_c << 10 | iVar4 << 5 | local_6._2_2_] =
               *local_e + *local_18 + *(int *)local_6 < 0x60e;
          local_6._2_2_ = local_6._2_2_ + 1;
          local_6._0_2_ = (int *)local_6 + 1;
        } while ((int *)local_6 < (int *)0x1bf0);
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 1;
      } while (piVar3 < (int *)s__CMgrTerminate_1610_1bb0);
      local_c = local_c + 1;
      local_e = local_e + 1;
    } while (local_e < (char *)s__EntryPoint_1610_1b67 + 9);
    local_6 = (undefined1 *)uVar5;
    if (*(long *)&DAT_1610_0304 == 0) {
      uVar5 = FUN_1130_05c4(2000);
      *(int *)(undefined4 *)&DAT_1610_0304 = (int)uVar5;
      *(undefined2 *)((int)(undefined4 *)&DAT_1610_0304 + 2) = (int)((ulong)uVar5 >> 0x10);
    }
    else {
      FUN_10c0_0324(2000,*(undefined4 *)&DAT_1610_0304);
    }
    if ((*(long *)&DAT_1610_0304 != 0) && (*(long *)*(undefined4 *)&DAT_1610_0304 != 0)) {
      local_a = local_12;
      local_6 = *(undefined1 **)*(undefined4 *)&DAT_1610_0304;
      FUN_1600_225e(0x7fff,&local_6,unaff_SS,&local_a,unaff_SS);
      *local_6 = *local_a;
      puVar2 = (undefined1 *)((int)(int *)local_6 + 1);
      local_6 = (undefined1 *)CONCAT22(local_6._2_2_,puVar2);
      FUN_10c0_0324((int)puVar2 - *(int *)*(undefined4 *)&DAT_1610_0304,
                    -(uint)(puVar2 < *(undefined1 **)*(undefined4 *)&DAT_1610_0304),
                    *(undefined4 *)&DAT_1610_0304);
    }
  }
  else {
    local_6 = (undefined1 *)*DAT_1610_0304;
    local_a = (undefined1 *)CONCAT22(iVar1,puVar2);
    puVar6 = (undefined4 *)CONCAT22(unaff_SS,&local_6);
    uVar5 = FUN_1010_0140((long *)DAT_1610_0304,(int)((ulong)DAT_1610_0304 >> 0x10));
    FUN_1090_08a0(0x7fff,&local_a,unaff_SS,uVar5,puVar6);
    *local_a = *local_6;
  }
  return 1;
}


