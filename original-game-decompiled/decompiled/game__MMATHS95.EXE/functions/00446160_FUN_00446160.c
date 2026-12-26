
/* ==== FUN_00446160 @ 00446160 ==== 
 * signature: undefined __stdcall FUN_00446160(int * param_1)
 * body: 00446160-004461be
 */

void FUN_00446160(int *param_1)

{
  switch(*param_1) {
  case 1:
    FUN_004d44e0((uint *)param_1[1]);
    break;
  default:
    FUN_004d55b0(0x26);
    break;
  case 4:
    FUN_00446120(param_1[1]);
    break;
  case 8:
    FUN_004d5680((ushort)param_1[1]);
    break;
  case 9:
    FUN_004d44d0((uint *)param_1[1]);
  }
  FUN_0040eb40(*param_1,(uint *)param_1[1]);
  return;
}


