
/* ==== FUN_14f8_21a4 @ 14f8:21a4 ==== 
 * signature: undefined __stdcall16far FUN_14f8_21a4(void)
 * body: 14f8:21a4-14f8:2206;14f8:2208-14f8:2238
 */

void __stdcall16far FUN_14f8_21a4(uint param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  cVar1 = (char)param_1;
  if ((param_1 & 0x8000) == 0) {
    FUN_1228_127c((int)cVar1);
    return;
  }
  if (cVar1 == '\0') {
    iVar2 = 1;
  }
  else {
    iVar2 = 2;
  }
  puVar3 = (undefined4 *)FUN_1068_082c(1,iVar2,0);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_14f8_2bfa(1);
    return;
  }
  if (iVar2 == 2) {
    *(char *)*puVar3 = cVar1;
    *(undefined1 *)((int)*puVar3 + 1) = 0;
  }
  else {
    *(undefined1 *)*puVar3 = 0;
  }
  FUN_14f8_1aa0(puVar3);
  FUN_1058_0a5e(puVar3);
  return;
}


