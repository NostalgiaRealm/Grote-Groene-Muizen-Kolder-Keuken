
/* ==== FUN_004b80d0 @ 004b80d0 ==== 
 * signature: int __stdcall FUN_004b80d0(short * param_1)
 * body: 004b80d0-004b8155
 */

int FUN_004b80d0(short *param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined *local_3c;
  undefined1 local_38 [56];
  
  iVar4 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar4 == 0) {
    if (*(char *)(DAT_005125d4 + 0x1701) == '\0') {
      iVar3 = *(int *)(param_1 + 2);
      iVar1 = DAT_005125d4 + 0x1120;
      FUN_00401700(&local_3c);
      FUN_00401750(DAT_00512ac6);
      FUN_00494840((short *)(iVar1 + iVar3 * 8));
      FUN_00401750(local_3c);
    }
    else {
      pbVar2 = (byte *)(DAT_005125d4 + 0x1491 + *(int *)(param_1 + 2) * 0xc);
      *pbVar2 = *pbVar2 | 0x10;
    }
    FUN_004b83d0((int)local_38);
  }
  return iVar4;
}


