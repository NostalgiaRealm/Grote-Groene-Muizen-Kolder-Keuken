
/* ==== FUN_00436ba0 @ 00436ba0 ==== 
 * signature: undefined4 __stdcall FUN_00436ba0(byte * param_1, short * param_2)
 * body: 00436ba0-00436bd1
 */

undefined4 FUN_00436ba0(byte *param_1,short *param_2)

{
  undefined4 uVar1;
  
  *param_2 = -1;
  uVar1 = FUN_00436b80(param_1);
  if (*(int *)param_1 == 8) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *param_2 = (short)uVar1;
  }
  return CONCAT31((int3)(CONCAT22((short)((uint)uVar1 >> 0x10),*param_2 + 1) >> 8),
                  '\x01' - ((short)(*param_2 + 1) == 0));
}


