
/* ==== FUN_1508_06c8 @ 1508:06c8 ==== 
 * signature: undefined __stdcall16far FUN_1508_06c8(void)
 * body: 1508:06c8-1508:0730
 */

int __stdcall16far FUN_1508_06c8(undefined2 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 local_212 [262];
  undefined1 local_10c [262];
  undefined4 local_6;
  
  iVar1 = FUN_14f8_33a2(&local_6,unaff_SS,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_14f8_33e2(local_10c,unaff_SS,param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_14f8_33e2(local_212,unaff_SS,param_2);
      if (iVar1 == 0) {
        uVar2 = FUN_1570_0348(local_6,local_212,unaff_SS,local_10c,unaff_SS);
        *param_1 = (int)uVar2;
        ((undefined2 *)param_1)[1] = (int)((ulong)uVar2 >> 0x10);
      }
    }
  }
  return iVar1;
}


