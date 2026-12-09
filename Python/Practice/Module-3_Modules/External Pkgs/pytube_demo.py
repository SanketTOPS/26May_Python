from pytubefix import YouTube

url="https://www.youtube.com/watch?v=d_4BdiEdEsM"

YouTube(url).streams.first().download()