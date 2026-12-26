
/* ==== FUN_004a6100 @ 004a6100 ==== 
 * signature: int * __stdcall FUN_004a6100(int * param_1)
 * body: 004a6100-004a61e0
 */

int * FUN_004a6100(int *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  size_t _Size;
  size_t _Size_00;
  int *local_8;
  int *local_4;
  
  local_4 = (int *)0x0;
  puVar1 = *(undefined4 **)(*param_1 + 0x3e);
  _Size = FUN_00402540((int)puVar1);
  FUN_0041aac0(0,(int)*(short *)(*param_1 + 0x3c),param_1);
  local_4 = FUN_004938d0(param_1);
  _Size_00 = FUN_00402540((int)local_4);
  local_8 = (int *)FUN_00412cc0(_Size_00 + _Size + 0xc);
  DAT_005125be = DAT_0051bc2c;
  uVar2 = FUN_00421a30();
  if ((char)uVar2 != '\0') {
    FUN_0041fb50(&local_8);
    FUN_0041fb50(&local_4);
    return (int *)0x0;
  }
  FID_conflict__memcpy((void *)(*local_8 + 0xc),(void *)*puVar1,_Size);
  FID_conflict__memcpy((void *)(*local_8 + _Size + 0xc),(void *)*local_4,_Size_00);
  puVar1 = (undefined4 *)*local_8;
  *puVar1 = 0xc;
  puVar1[1] = _Size;
  puVar1[2] = _Size_00;
  FUN_0041fb50(&local_4);
  return local_8;
}


