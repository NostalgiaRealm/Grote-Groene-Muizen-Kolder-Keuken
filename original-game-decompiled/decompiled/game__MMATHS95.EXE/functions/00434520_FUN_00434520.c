
/* ==== FUN_00434520 @ 00434520 ==== 
 * signature: undefined4 __stdcall FUN_00434520(short * param_1)
 * body: 00434520-00434590
 */

undefined4 FUN_00434520(short *param_1)

{
  short *psVar1;
  undefined4 in_EAX;
  undefined2 uVar3;
  uint uVar2;
  undefined2 extraout_var;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((uint)in_EAX >> 0x10);
  uVar4 = 0;
  psVar1 = param_1 + 7;
  if (0 < *(int *)(param_1 + 0x11)) {
    FUN_00401360(*(uint **)psVar1);
    uVar2 = FUN_00497ba0(param_1 + 0x97,*param_1,*(LONG *)(param_1 + 0xd),
                         (char *)**(undefined4 **)psVar1,*(uint *)(param_1 + 0x11));
    uVar4 = (undefined2)uVar2;
    FUN_00401390(*(uint **)psVar1);
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)(param_1 + 1);
    uVar3 = extraout_var;
  }
  return CONCAT22(uVar3,uVar4);
}


