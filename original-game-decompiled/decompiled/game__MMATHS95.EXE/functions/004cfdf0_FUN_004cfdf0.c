
/* ==== FUN_004cfdf0 @ 004cfdf0 ==== 
 * signature: undefined __stdcall FUN_004cfdf0(int param_1, char param_2)
 * body: 004cfdf0-004cfe88
 */

void FUN_004cfdf0(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int local_40;
  int local_3c;
  undefined1 local_38 [56];
  
  FUN_00434480(&local_3c);
  if (1 < local_3c) {
    iVar2 = 1;
    if (0 < local_3c) {
      do {
        iVar1 = FUN_004b28e0(iVar2,&local_40);
        if ((iVar1 == 0) && (iVar1 = FUN_004b82d0((short *)&local_40,(int)local_38), iVar1 == 0)) {
          if ((param_1 == 0) || (param_1 == DAT_00512ac6)) {
            FUN_004334d0(DAT_005125d4,-(ushort)(param_2 == '\0'));
          }
          FUN_004b83d0((int)local_38);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 <= local_3c);
    }
    return;
  }
  FUN_004334d0(DAT_005125d4,0);
  return;
}


