
/* ==== FUN_1000_9592 @ 1000:9592 ==== 
 * signature: undefined __cdecl16near FUN_1000_9592(void)
 * body: 1000:9592-1000:9652
 */

int __cdecl16near FUN_1000_9592(undefined1 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_190 [256];
  undefined1 local_90 [136];
  undefined1 *local_8;
  int local_4;
  
  local_8 = param_1;
  uVar3 = unaff_CS;
  if (DAT_1008_03d0 == 0) {
LAB_1000_95fd:
    iVar2 = OPENFILE(uVar3,0x200,local_90,unaff_SS,local_8);
    if (iVar2 == -1) {
LAB_1000_95d5:
      local_4 = 1;
      goto LAB_1000_9616;
    }
  }
  else {
    if (DAT_1008_03d0 != 1) {
      if (DAT_1008_03d0 != 2) goto LAB_1000_9616;
      local_8 = local_190;
      uVar3 = 0x1070;
      LSTRCPY(unaff_CS,param_1,param_2,local_8);
      FUN_1000_98a4(local_190);
      goto LAB_1000_95fd;
    }
    iVar2 = param_2;
    iVar1 = FUN_1000_aa18(DAT_1008_06fc,DAT_1008_06fe,1,0,1,0,param_1,param_2);
    if (iVar2 == 0 && iVar1 == 0) goto LAB_1000_95d5;
  }
  local_4 = 0;
LAB_1000_9616:
  if (((DAT_1008_03f4 != 0) && (local_4 == 0)) && (DAT_1008_03c6 != 0 || DAT_1008_03c4 != 0)) {
    FUN_1000_aa18(DAT_1008_03c4,DAT_1008_03c6,3,0,4,0,4,0,1,0,param_1,param_2,0,0);
  }
  return local_4;
}


