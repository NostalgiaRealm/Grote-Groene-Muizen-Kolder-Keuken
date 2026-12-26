
/* ==== FUN_1368_0a2a @ 1368:0a2a ==== 
 * signature: undefined __stdcall16far FUN_1368_0a2a(void)
 * body: 1368:0a2a-1368:0b06;1368:0b08-1368:0b7f
 */

int __stdcall16far FUN_1368_0a2a(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_6;
  int iStack_4;
  
  if (param_4 == 0) {
    uVar2 = *(undefined2 *)0x1eda;
    *(undefined4 *)0x6db8 = *(undefined4 *)0x273c;
    *(undefined4 *)0x6dbc = *(undefined4 *)0x2740;
    if (*(int *)&DAT_1610_07f8 != 0) {
      FUN_10f8_0c94(*(undefined2 *)&DAT_1610_07f8,*(undefined4 *)0x6ca8);
      *(undefined2 *)&DAT_1610_07f8 = 0;
    }
    *(undefined2 *)&DAT_1610_006e = *(undefined2 *)0x824;
    *(undefined2 *)&DAT_1610_07f8 = *(undefined2 *)0x826;
    *(undefined2 *)0x824 = 0;
    *(undefined2 *)0x826 = 0;
    FUN_1010_0592(*(undefined4 *)0x828);
    if (param_2 != 0) {
      SELECTOBJECT(0x1010,*(undefined2 *)0x82c);
      SETTEXTALIGN((uint *)&UINT_1610_1740,*(undefined2 *)0x82e);
    }
    *(int *)0x816 = *(int *)0x816 + -1;
  }
  else {
    *(int *)0x816 = *(int *)0x816 + 1;
    uVar2 = SETTEXTALIGN(unaff_CS,0x18);
    *(undefined2 *)0x82e = uVar2;
    uVar2 = SELECTOBJECT((uint *)&UINT_1610_1740,*(undefined2 *)&DAT_1610_0034);
    *(undefined2 *)0x82c = uVar2;
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    if (param_3 == 0) {
      FUN_1320_1c6a(&local_6,unaff_SS,param_2);
      iVar1 = local_6 + ((int *)param_1)[1] + 1;
      _local_6 = CONCAT22(iStack_4 + *param_1 + 1,iVar1);
      param_3 = WINDOWFROMPOINT(0x1320,iVar1);
    }
    FUN_1010_0546(0x828,unaff_SS);
    *(undefined2 *)0x826 = *(undefined2 *)&DAT_1610_07f8;
    *(int *)&DAT_1610_07f8 = param_2;
    *(undefined2 *)0x824 = *(undefined2 *)&DAT_1610_006e;
    *(int *)&DAT_1610_006e = param_3;
    FUN_1010_0592(0x6da8,0x1608);
    *(undefined4 *)0x273c = DAT_1608_6db8;
    *(undefined4 *)0x2740 = DAT_1608_6dbc;
    DAT_1608_6db8 = *(undefined4 *)param_1;
    DAT_1608_6dbc = *(undefined4 *)((int *)param_1 + 2);
    FUN_1170_0694((int)*(undefined4 *)&DAT_1610_07f2,
                  (int)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10));
    FUN_10b8_05e0();
    SETTEXTALIGN(0x10b8,0x18);
    FUN_10a0_0192(param_2);
  }
  return param_3;
}


