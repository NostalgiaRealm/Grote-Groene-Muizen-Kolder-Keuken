
/* ==== FUN_004ef080 @ 004ef080 ==== 
 * signature: undefined __stdcall FUN_004ef080(undefined4 * param_1, ushort param_2)
 * body: 004ef080-004ef0e7
 */

void FUN_004ef080(undefined4 *param_1,ushort param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 local_8;
  undefined2 local_4;
  
  uVar1 = *param_1;
  iVar3 = FUN_004010c0(uVar1);
  if (iVar3 != 0) {
    uVar2 = FUN_0040ec10((short)*(char *)(iVar3 + 0xe));
    if ((char)uVar2 != '\0') {
      FUN_00409f90(param_2,&local_8);
      *(undefined4 *)(iVar3 + 0x1e) = local_8;
      *(undefined2 *)(iVar3 + 0x22) = local_4;
      FUN_004421c0(uVar1,4);
      FUN_00438540(uVar1);
    }
  }
  return;
}


