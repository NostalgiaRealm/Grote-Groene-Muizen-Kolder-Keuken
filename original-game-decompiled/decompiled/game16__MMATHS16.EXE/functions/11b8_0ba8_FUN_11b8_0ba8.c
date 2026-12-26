
/* ==== FUN_11b8_0ba8 @ 11b8:0ba8 ==== 
 * signature: undefined __stdcall16far FUN_11b8_0ba8(void)
 * body: 11b8:0ba8-11b8:0c93
 */

/* WARNING: Removing unreachable block (ram,0x11b80c0b) */

int __stdcall16far
FUN_11b8_0ba8(int *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 *local_a;
  undefined2 local_6;
  int local_4;
  
  iVar1 = 0;
  local_6 = *(undefined2 *)0x87be;
  local_4 = FUN_11a0_0ca4(*(undefined4 *)0x87a4);
  if (-1 < local_4) {
    FUN_1058_0bd6();
    iVar1 = FUN_11b8_0954(&local_a,unaff_SS,local_4,param_2,param_3,param_4);
    if ((((iVar1 == 0) && (local_a != (undefined4 *)0x0)) &&
        (lVar2 = FUN_1068_0574(local_a), 0 < lVar2)) &&
       (iVar1 = FUN_10d0_08fc(*(undefined4 *)((int)*local_a + 0x20),param_3,param_4), iVar1 == 0)) {
      FUN_1058_0a5e(*(undefined4 *)0x87b0);
      *(undefined4 *)(local_4 * 0x16 + (int)*(undefined4 *)*(undefined4 *)0x87a4 + 0x1e) = local_a;
      *(undefined4 *)0x87b0 = local_a;
      FUN_10d0_0a66(local_a);
      iVar1 = FUN_10d0_07ec(*(undefined4 *)((int)*local_a + 0x1c),param_3,param_4);
    }
  }
  *param_1 = local_4;
  FUN_1058_0bd6();
  return iVar1;
}


