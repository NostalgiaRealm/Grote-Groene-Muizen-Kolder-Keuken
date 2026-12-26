
/* ==== FUN_1020_0428 @ 1020:0428 ==== 
 * signature: undefined __stdcall16far FUN_1020_0428(void)
 * body: 1020:0428-1020:045c;1020:045e-1020:0473
 */

undefined2 __stdcall16far FUN_1020_0428(ulong param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_14 [18];
  
  iVar1 = FUN_1058_01bc(param_3);
  if (iVar1 != 0) {
    if ((param_1 & 2) == 0) {
      PEEKMESSAGE(0x1058,0,0,local_14,unaff_SS);
    }
    return 1;
  }
  uVar2 = PEEKMESSAGE(0x1058,param_1,param_2,param_3);
  return uVar2;
}


