
/* ==== FUN_004d4990 @ 004d4990 ==== 
 * signature: undefined __stdcall FUN_004d4990(undefined * param_1)
 * body: 004d4990-004d49fe
 */

void FUN_004d4990(undefined *param_1)

{
  undefined4 uVar1;
  ushort *puVar2;
  ushort local_c;
  ushort uStack_a;
  byte local_8 [8];
  
  uVar1 = FUN_00436ba0(local_8,(short *)&local_c);
  if ((char)uVar1 == '\0') {
    FUN_004d55b0(0x13);
    return;
  }
  puVar2 = FUN_0040ff10(DAT_005105e0,local_c,'\0',&uStack_a);
  if (puVar2 == (ushort *)0x0) {
    FUN_004d3a10(param_1,local_c,'\0');
    return;
  }
  FUN_004d3af0(param_1,local_c,*(ushort **)(puVar2 + 2),'\0');
  return;
}


