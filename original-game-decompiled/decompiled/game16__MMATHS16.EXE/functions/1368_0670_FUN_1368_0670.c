
/* ==== FUN_1368_0670 @ 1368:0670 ==== 
 * signature: undefined __stdcall16far FUN_1368_0670(void)
 * body: 1368:0670-1368:06c8;1368:06ca-1368:0792
 */

void __stdcall16far
FUN_1368_0670(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int unaff_SS;
  int iVar3;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined1 local_10 [8];
  int *local_8;
  undefined2 local_4;
  
  local_18 = *param_3;
  uStack_14 = param_3[1];
  if (param_1 == (undefined4 *)0x0) {
    local_4 = 0;
  }
  else {
    local_4 = FUN_10f0_0236(param_1);
  }
  local_8 = (int *)*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x1c);
  if (local_8 == (int *)0x0) {
    puVar1 = &local_18;
    iVar3 = unaff_SS;
  }
  else {
    puVar1 = (undefined4 *)(*local_8 + 2);
    iVar3 = ((int *)local_8)[1];
  }
  FUN_1010_0742(local_10,unaff_SS,puVar1,iVar3);
  uVar2 = 0x1010;
  FUN_1010_0742(local_20,unaff_SS,&local_18,unaff_SS);
  if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) {
    FUN_1360_0220(local_20,unaff_SS);
    uVar2 = 0x1360;
    FUN_1360_0220(local_10,unaff_SS);
    if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0xc) != 0) {
      uVar2 = 0x1360;
      FUN_1360_0876(&param_2,unaff_SS,(int)&param_2 + 2,unaff_SS);
    }
  }
  INTERSECTRECT(uVar2,local_10,unaff_SS,local_20,unaff_SS,local_10);
  SCROLLDC((uint *)&UINT_1610_1740,local_28,unaff_SS,local_4,local_10,unaff_SS,local_20,unaff_SS,
           param_2);
  if (param_1 != (undefined4 *)0x0) {
    FUN_1080_0e68(CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + 2),local_28,unaff_SS);
    FUN_1360_0ac4(param_1,*(undefined4 *)&DAT_1610_07f2);
    if (*(int *)0x1c6 == 0) {
      FUN_1350_1260(param_1);
    }
  }
  return;
}


