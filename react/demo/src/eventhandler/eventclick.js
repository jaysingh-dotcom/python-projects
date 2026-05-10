import react from 'react';

function eventClick()
{
    function handleClick()
    {
        alert("button clicked");
    }
    return(
        <button onClick={handleClick}></button>
    )

}
export default Eventclick;