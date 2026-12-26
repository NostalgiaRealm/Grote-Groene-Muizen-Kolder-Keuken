
/* ==== FUN_00498080 @ 00498080 ==== 
 * signature: undefined __stdcall FUN_00498080(undefined4 param_1, char param_2)
 * body: 00498080-004980fa
 */

void FUN_00498080(undefined4 param_1,char param_2)

{
  short *psVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char cVar5;
  short sVar6;
  
  iVar2 = DAT_005125d4;
  sVar6 = 6;
  do {
    piVar3 = (int *)FUN_00402eb0(iVar2,sVar6,'\n');
    if (((piVar3 != (int *)0x0) && (psVar1 = (short *)*piVar3, psVar1[1] == (short)param_1)) &&
       (psVar1[2] == param_1._2_2_)) {
      cVar5 = param_2;
      if (param_2 != '\0') {
        if (*psVar1 == 0) {
          uVar4 = FUN_004b1590(piVar3);
          cVar5 = (char)uVar4;
        }
        else {
          if (*psVar1 != 1) goto LAB_004980df;
          uVar4 = FUN_004b0770(piVar3);
          cVar5 = (char)uVar4;
        }
        cVar5 = cVar5 == '\0';
      }
LAB_004980df:
      if (cVar5 != '\0') {
        FUN_0042a700(iVar2,sVar6,10);
      }
    }
    sVar6 = sVar6 + 1;
    if (0x35 < sVar6) {
      return;
    }
  } while( true );
}


