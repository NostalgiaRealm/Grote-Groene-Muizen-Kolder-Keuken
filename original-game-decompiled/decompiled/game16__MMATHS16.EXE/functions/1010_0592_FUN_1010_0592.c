
/* ==== FUN_1010_0592 @ 1010:0592 ==== 
 * signature: undefined __stdcall16far FUN_1010_0592(void)
 * body: 1010:0592-1010:064c;1010:064e-1010:0691
 */

void __stdcall16far FUN_1010_0592(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = 0x1610;
  iVar3 = param_1;
  iVar4 = param_2;
  iVar2 = ISBADREADPTR(unaff_CS,0x6c,param_1);
  if (iVar2 != 0) {
    param_1 = 0;
    param_2 = 0;
  }
  if (param_2 == 0 && param_1 == 0) {
    *(undefined4 *)&DAT_1610_07f2 = *(undefined4 *)0x6ca8;
    param_1 = 0x6da8;
    param_2 = 0x1608;
  }
  else {
    *(undefined4 *)&DAT_1610_07f2 = *(undefined4 *)(*(int *)(param_1 + 0x5a) * 4 + 0x6ca8);
  }
  *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0xee) = 1;
  *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x40) = 1;
  *(int *)&DAT_1610_2944 = param_1;
  *(int *)((int)(undefined4 *)&DAT_1610_2944 + 2) = param_2;
  piVar1 = (int *)*(undefined4 *)0x29b8;
  *piVar1 = param_1;
  ((int *)piVar1)[1] = param_2;
  if ((param_1 == 0x6da8) && (param_2 == 0x1608)) {
    if (*(int *)&DAT_1610_07f8 == 0) {
      iVar3 = *(int *)&DAT_1610_006e;
      uVar5 = GETDC((uint *)&UINT_1610_1740,iVar3,iVar4,uVar5);
      *(undefined2 *)&DAT_1610_07f8 = uVar5;
      FUN_1170_0694((int)*(undefined4 *)&DAT_1610_07f2,
                    (int)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10));
    }
    *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 8) = *(undefined2 *)&DAT_1610_07f8;
  }
  else if ((*(int *)&DAT_1610_07f8 != 0) && (*(int *)0x816 == 0)) {
    FUN_10f8_0c94(*(undefined2 *)&DAT_1610_07f8,(int)*(undefined4 *)0x6ca8,
                  (int)((ulong)*(undefined4 *)0x6ca8 >> 0x10));
    iVar3 = *(int *)&DAT_1610_006e;
    RELEASEDC(0x10f8,*(undefined2 *)&DAT_1610_07f8);
    *(undefined2 *)&DAT_1610_07f8 = 0;
  }
  FUN_1010_0478(iVar3);
  FUN_1010_0562();
  return;
}


