
/* ==== FUN_1330_0102 @ 1330:0102 ==== 
 * signature: undefined __cdecl16far FUN_1330_0102(void)
 * body: 1330:0102-1330:01b4
 */

int * __cdecl16far FUN_1330_0102(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_18;
  
  iVar2 = FUN_1248_0c94();
  piVar5 = (int *)FUN_1130_05c4(iVar2,iVar2 >> 0xf);
  if (piVar5 != (int *)0x0) {
    piVar4 = (int *)*piVar5;
    iVar1 = ((int *)piVar5)[1];
    *piVar4 = iVar2;
    local_18 = (int *)CONCAT22(iVar1,piVar4 + 1);
    FUN_1268_032c(piVar4 + 1,iVar1);
    FUN_10b0_0a6a(0x2a48,0x1610,0x2a50,0x1610,local_18);
    uVar3 = iVar2 - 10U >> 2;
    if (uVar3 != 0) {
      piVar4 = piVar4 + 5;
      do {
        iVar2 = FUN_1248_0c94();
        *piVar4 = iVar2;
        iVar2 = FUN_1248_0c94();
        piVar4[1] = iVar2;
        FUN_1090_0000(0x2a48,0x1610,0x2a50,0x1610,piVar4,iVar1);
        piVar4 = piVar4 + 2;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  return (int *)piVar5;
}


