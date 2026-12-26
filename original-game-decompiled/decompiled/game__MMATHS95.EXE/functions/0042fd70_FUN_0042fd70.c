
/* ==== FUN_0042fd70 @ 0042fd70 ==== 
 * signature: ushort __stdcall FUN_0042fd70(void)
 * body: 0042fd70-0042fdef
 */

ushort FUN_0042fd70(void)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  undefined8 local_10;
  short local_8 [4];
  
  bVar4 = 0;
  uVar5 = 0;
  piVar2 = (int *)FUN_0042b150();
  iVar3 = FUN_0042b190(piVar2);
  if (iVar3 != 0) {
    local_10 = FUN_00431ec0();
    for (; piVar2 != (int *)0x0; piVar2 = (int *)FUN_0042b190(piVar2)) {
      if ((DAT_00512bd8 == piVar2) ||
         (uVar1 = FUN_00401be0((short *)&local_10,(short *)(*piVar2 + 0x22),local_8),
         (char)uVar1 != '\0')) {
        uVar5 = uVar5 | 1 << (bVar4 & 0x1f);
      }
      bVar4 = bVar4 + 1;
    }
    return uVar5;
  }
  return 0;
}


