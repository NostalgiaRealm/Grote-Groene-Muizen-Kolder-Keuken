
/* ==== FUN_00497160 @ 00497160 ==== 
 * signature: short __stdcall FUN_00497160(int param_1)
 * body: 00497160-004971e5
 */

short FUN_00497160(int param_1)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int local_c;
  int local_8;
  int local_4;
  
  sVar2 = 0;
  do {
    bVar1 = false;
    iVar3 = FUN_0042b800(DAT_0050f47c);
    do {
      iVar3 = iVar3 + -1;
      if (iVar3 < 0) goto LAB_004971b2;
      FUN_004957f0(DAT_0050f47c,iVar3,&local_4,&local_c,&local_8);
    } while (param_1 != local_c);
    bVar1 = true;
LAB_004971b2:
    if (((!bVar1) || (sVar2 = FUN_00496ef0(local_8,local_4,'\x01'), !bVar1)) || (sVar2 != 0)) {
      return sVar2;
    }
  } while( true );
}


