
/* ==== FUN_004ed730 @ 004ed730 ==== 
 * signature: undefined __stdcall FUN_004ed730(short param_1, undefined4 param_2, undefined4 param_3)
 * body: 004ed730-004ed7e2
 */

void FUN_004ed730(short param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = FUN_00420680(&param_1,'\0');
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_00420680((short *)&param_2,'\0');
    if ((char)uVar2 != '\0') {
      iVar3 = param_1 * 8 + DAT_005125d4;
      local_8 = *(undefined4 *)(iVar3 + 0xac8);
      local_4 = *(undefined4 *)(iVar3 + 0xacc);
      local_10 = *(undefined8 *)((short)param_2 * 8 + DAT_005125d4 + 0xac8);
      uVar1 = FUN_004016d0((ushort *)&local_10);
      if ((char)uVar1 != '\0') {
        local_10 = FUN_004ae130();
      }
      FUN_004cf690(&local_8,(undefined4 *)&local_10,(short)param_3);
    }
  }
  return;
}


