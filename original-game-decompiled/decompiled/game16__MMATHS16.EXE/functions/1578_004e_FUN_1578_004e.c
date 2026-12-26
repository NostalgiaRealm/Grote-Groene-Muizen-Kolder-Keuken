
/* ==== FUN_1578_004e @ 1578:004e ==== 
 * signature: undefined __stdcall16far FUN_1578_004e(void)
 * body: 1578:004e-1578:009b
 */

void __stdcall16far
FUN_1578_004e(undefined2 *param_1,undefined2 param_2,undefined4 *param_3,undefined4 *param_4,
             undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 in_EAX;
  undefined2 unaff_SS;
  undefined1 local_a [6];
  undefined2 uStack_4;
  
  puVar2 = (undefined4 *)
           FUN_1400_09f2(local_a,(int)CONCAT31((int3)((ulong)in_EAX >> 8),
                                               '\x01' - (*(int *)0x9216 == 0)),*param_3,*param_4,
                         param_5);
  uVar1 = *puVar2;
  *param_1 = (int)uVar1;
  uStack_4 = (undefined2)((ulong)uVar1 >> 0x10);
  param_1[1] = uStack_4;
  return;
}


