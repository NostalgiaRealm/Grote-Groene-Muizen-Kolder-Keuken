
/* ==== FUN_00402420 @ 00402420 ==== 
 * signature: undefined4 __stdcall FUN_00402420(ushort * param_1, undefined4 * param_2)
 * body: 00402420-00402483
 */

undefined4 FUN_00402420(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_8 [2];
  
  if (((DAT_005125ba == '\0') || (1 < *(short *)(*DAT_00512d08 + 4))) ||
     (uVar3 = 1, (short)DAT_00511586 < 2)) {
    uVar3 = 0;
  }
  uVar1 = *param_1 & DAT_00511586;
  *param_1 = uVar1;
  puVar2 = (undefined4 *)FUN_00402390(local_8,uVar1);
  *param_2 = *puVar2;
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(puVar2 + 1);
  return uVar3;
}


