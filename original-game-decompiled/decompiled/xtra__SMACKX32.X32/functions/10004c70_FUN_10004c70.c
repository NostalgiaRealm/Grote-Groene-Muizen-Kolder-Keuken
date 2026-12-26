
/* ==== FUN_10004c70 @ 10004c70 ==== 
 * signature: bool __cdecl FUN_10004c70(int param_1)
 * body: 10004c70-10004d6c
 */

bool __cdecl FUN_10004c70(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined *puStack_50;
  undefined1 *puStack_4c;
  undefined1 local_3c [60];
  
  puStack_4c = local_3c;
  puStack_50 = &DAT_10016270;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  iVar3 = (**(code **)*piVar1)();
  if (iVar3 == 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,s_authorMode_10017838,&stack0xffffffbc);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,puStack_50,&stack0xffffffbc);
      if (iVar3 == 0) {
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        iVar3 = (**(code **)(*piVar2 + 0x34))(piVar2,&stack0xffffffbc,&puStack_4c);
        piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        (**(code **)(*piVar2 + 0x30))(piVar2,&puStack_50);
      }
    }
    (**(code **)(*piVar1 + 8))(piVar1);
    if (iVar3 == 0) {
      if (puStack_50 == (undefined *)0x0) {
        return true;
      }
      puStack_4c = DAT_10017844;
      GetProfileStringA(s_Smacker_Xtra_10017860,s_LicensedVersion_10017850,&DAT_1001784c,
                        &stack0xffffffc0,0x20);
      puVar4 = (undefined1 *)_atol(&stack0xffffffc0);
      return puVar4 == puStack_4c;
    }
  }
  return true;
}


