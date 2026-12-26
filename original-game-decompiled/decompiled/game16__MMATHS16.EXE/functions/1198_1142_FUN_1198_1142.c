
/* ==== FUN_1198_1142 @ 1198:1142 ==== 
 * signature: undefined __stdcall16far FUN_1198_1142(void)
 * body: 1198:1142-1198:126a
 */

undefined2 __stdcall16far
FUN_1198_1142(undefined1 *param_1,char *param_2,undefined4 param_3,undefined4 param_4,int param_5,
             undefined4 param_6)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined1 local_226 [278];
  undefined1 local_110 [264];
  int local_8;
  undefined1 local_6 [3];
  char local_3;
  
  iVar4 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + param_5 * 0x18 + 8) * 0x166 + *DAT_1610_0cc8
  ;
  iVar2 = *(int *)(iVar4 + -0x22);
  local_8 = *(int *)(iVar4 + -0x20);
  local_3 = '\0';
  *param_1 = 0;
  *param_2 = '\0';
  uVar1 = 0;
  if (local_8 != 0 || iVar2 != 0) {
    FUN_1010_0446(local_6,unaff_SS,iVar2,local_8);
    FUN_1170_105c();
    FUN_1170_105c();
    FUN_1198_0ede(local_110,unaff_SS,param_3,local_226,unaff_SS);
    FUN_1010_0474(local_6,unaff_SS,iVar2,local_8);
    uVar1 = FUN_10c8_0108(param_5,param_4,local_110,unaff_SS,param_3);
    local_3 = (char)uVar1;
  }
  if (local_3 == '\0') {
    FUN_1170_10a6(local_110,unaff_SS,param_6);
    uVar1 = FUN_11c0_0ee0(param_5,1,param_4,local_110,unaff_SS,param_3);
    local_3 = (char)uVar1;
    *param_1 = 1;
  }
  uVar3 = (undefined1)((uint)uVar1 >> 8);
  if (local_3 != '\0') {
    FUN_1170_0f02(local_110,unaff_SS,param_3);
    iVar2 = FUN_1188_0184(local_110,unaff_SS,param_6);
    uVar3 = (undefined1)((uint)iVar2 >> 8);
    *param_2 = '\x01' - (iVar2 == 0);
  }
  return CONCAT11(uVar3,local_3);
}


