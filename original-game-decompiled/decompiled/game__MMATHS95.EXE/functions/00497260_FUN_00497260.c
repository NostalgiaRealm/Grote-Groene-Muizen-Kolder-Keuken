
/* ==== FUN_00497260 @ 00497260 ==== 
 * signature: short __stdcall FUN_00497260(void)
 * body: 00497260-004972ae
 */

short FUN_00497260(void)

{
  short sVar1;
  int iVar2;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  sVar1 = 0;
  iVar2 = FUN_0042b800(DAT_0050f47c);
  if (0 < iVar2) {
    FUN_004957f0(DAT_0050f47c,iVar2 + -1,&local_8,&local_4,&local_c);
    sVar1 = FUN_00496ef0(local_c,local_8,'\0');
  }
  return sVar1;
}


