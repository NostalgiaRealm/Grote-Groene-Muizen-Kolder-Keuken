
/* ==== FUN_00488520 @ 00488520 ==== 
 * signature: short __stdcall FUN_00488520(short param_1, ushort param_2)
 * body: 00488520-004885b0
 */

short FUN_00488520(short param_1,ushort param_2)

{
  int iVar1;
  ushort uVar2;
  longlong lVar3;
  double local_10;
  double local_8;
  
  uVar2 = param_2 + 0x5a;
  while( true ) {
    FUN_00439a40(param_2,&local_8,&local_10);
    iVar1 = (int)param_1;
    param_1 = param_1 + 1;
    lVar3 = __ftol();
    *(int *)(DAT_00518dbc + iVar1 * 8) = (int)lVar3;
    lVar3 = __ftol();
    *(int *)(DAT_00518dbc + 4 + iVar1 * 8) = (int)lVar3;
    if (uVar2 == param_2) break;
    param_2 = param_2 + 4;
    if ((short)uVar2 < (short)param_2) {
      param_2 = uVar2;
    }
  }
  return param_1;
}


