
/* ==== FUN_004e0080 @ 004e0080 ==== 
 * signature: undefined4 __stdcall FUN_004e0080(byte * param_1)
 * body: 004e0080-004e00bd
 */

undefined4 FUN_004e0080(byte *param_1)

{
  int iVar1;
  ushort *puVar2;
  ushort local_2;
  
  iVar1 = FUN_004dff70(param_1);
  puVar2 = FUN_0040ff10(DAT_00510890,(ushort)iVar1,'\0',&local_2);
  if ((puVar2 != (ushort *)0x0) && (*(int *)puVar2 == 3)) {
    return *(undefined4 *)(puVar2 + 2);
  }
  return 0;
}


