
/* ==== FUN_004191f0 @ 004191f0 ==== 
 * signature: undefined __stdcall FUN_004191f0(void)
 * body: 004191f0-00419254
 */

void FUN_004191f0(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  cVar1 = FUN_004191e0();
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_00402550();
    piVar3 = (int *)FUN_00402550();
    *(int *)**(undefined4 **)(*piVar2 + 6) =
         *(int *)**(undefined4 **)(**(int **)(*piVar3 + 0x16) + 0x2a) + 1;
    FUN_0042d500((int *)0x0,(int *)0x0);
    piVar2 = (int *)FUN_00402550();
    piVar3 = (int *)FUN_00402550();
    *(undefined4 *)**(undefined4 **)(*piVar2 + 6) =
         *(undefined4 *)**(undefined4 **)(**(int **)(*piVar3 + 0x16) + 0x2a);
    DAT_0051a630 = 0;
  }
  return;
}


