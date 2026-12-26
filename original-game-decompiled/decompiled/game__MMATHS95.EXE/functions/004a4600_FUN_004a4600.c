
/* ==== FUN_004a4600 @ 004a4600 ==== 
 * signature: int __stdcall FUN_004a4600(undefined4 param_1, int * param_2)
 * body: 004a4600-004a46e3
 */

int FUN_004a4600(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int local_4;
  
  piVar2 = (int *)FUN_004010c0(param_1);
  if (*param_2 != 0x65) {
    return -0x7ffbf445;
  }
  if (param_2[1] != 0x24d) {
    return -0x7ffbf444;
  }
  iVar3 = FUN_004010c0(param_1);
  if ((*(byte *)(iVar3 + 0xc) & 0x10) != 0) {
    return -0x7ffbf443;
  }
  piVar1 = piVar2 + 5;
  local_4 = *piVar1;
  iVar3 = FUN_004b9510((HGLOBAL)param_2[2],piVar1);
  if (iVar3 != 0) {
    *piVar1 = local_4;
    return iVar3;
  }
  FUN_0041fb50(&local_4);
  FUN_00440580(param_1,'\x01','\0');
  FUN_00438540(param_1);
  *(byte *)((int)piVar2 + 0xd) = *(byte *)((int)piVar2 + 0xd) | 8;
  FUN_004421c0(param_1,0x2004);
  uVar4 = FUN_00413d50(piVar2,0);
  if ((char)uVar4 != '\0') {
    FUN_004a1e30(piVar2,0,'\0');
  }
  return 0;
}


